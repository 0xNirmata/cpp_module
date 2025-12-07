#include "../includes/PmergeMe.hpp"

bool	has_char(std::string token)
{
	size_t	i = 0;

	while (i < token.size())
	{
		if (!std::isdigit(token.at(i)))
        {
            return true;
        }
			i++;
	}
    return false;
}
std::vector<int> PmergeMe::split_pairs_vec(void)
{
    std::vector<int> smalls;
    int i = 0;
    int size = vec.size() / 2;
    while (size > 0)
    {
        if (vec.at(i) > vec.at(i+1))
        {
            smalls.push_back(vec.at(i+1));
            vec.erase(vec.begin() + i+1);
        }
        else
        {
            smalls.push_back(vec.at(i));
            vec.erase(vec.begin() + i);
        }
        i++;
        size--;
    }
    return (smalls);
}

std::deque<int> PmergeMe::split_pairs_deq(void)
{
    std::deque<int> smalls;
    int i = 0;
    int size = deq.size() / 2;
    while (size > 0)
    {
        if (deq.at(i) > deq.at(i+1))
        {
            smalls.push_back(deq.at(i+1));
            deq.erase(deq.begin() + i+1);
        }
        else
        {
            smalls.push_back(deq.at(i));
            deq.erase(deq.begin() + i);
        }
        i++;
        size--;
    }
    return (smalls);
}

/* SORT vector*/
void sort_smalls(std::vector<int> &smalls)
{
    std::vector<int> tmp;
    std::vector<int>::iterator it;

    while (smalls.size() != 0)
    {
        it = std::lower_bound(tmp.begin(), tmp.end(), smalls.front());
        tmp.insert(it, smalls.front());
        smalls.erase(smalls.begin());
    }
    smalls.swap(tmp);
}

void insert_bigs(std::vector<int> &smalls, std::vector<int> &bigs)
{
    std::vector<int>::iterator it;

    while (bigs.size() != 0)
    {
        it = std::lower_bound(smalls.begin(), smalls.end(), bigs.front());
        smalls.insert(it, bigs.front());
        bigs.erase(bigs.begin());
    }
    bigs.swap(smalls);
}

/* SORT DEQUE */
void sort_smalls(std::deque<int> &smalls)
{
    std::deque<int> tmp;
    std::deque<int>::iterator it;

    while (smalls.size() != 0)
    {
        it = std::lower_bound(tmp.begin(), tmp.end(), smalls.front());
        tmp.insert(it, smalls.front());
        smalls.pop_front();
    }
    smalls.swap(tmp);
}

void insert_bigs(std::deque<int> &smalls, std::deque<int> &bigs)
{
    std::deque<int>::iterator it;

    while (bigs.size() != 0)
    {
        it = std::lower_bound(smalls.begin(), smalls.end(), bigs.front());
        smalls.insert(it, bigs.front());
        bigs.pop_front(); // plus opti que erase sur deque askip
    }
    bigs.swap(smalls);
}


void PmergeMe::check_input(char ** input, int ac)
{
    size_t i = 1;
	while (input[i])
	{
        if (has_char(input[i]))
            throw std::runtime_error("Error: Input contain non digit characters");
        vec.push_back(std::atoi(input[i]));
        deq.push_back(std::atoi(input[i]));
        i++;    
    }

    clock_t start, end;

    start = clock();
    std::vector<int> vec_smalls = split_pairs_vec();
    sort_smalls(vec_smalls);
    insert_bigs(vec_smalls, vec);    
    end = clock();

    std::cout << "After: ";
    i = 0;
    while (i < vec.size())
    {
        if (i == 4) 
        {
            std::cout << "[...]";
            break;
        }
        std::cout << vec.at(i) << " ";
        i++;
    }
    std::cout << std::endl;

    std::cout << std::fixed << std::setprecision(3);
    std::cout << "Time to process a range of " << ac << " elements with std::vector " << double(end - start) / CLOCKS_PER_SEC * 1000000 << " µs" << std::endl; 
    
    // for (std::vector<int>::iterator it = vec.begin(); it != vec.end(); it++)
    // {
    //     std::cout << *it << std::endl;
    // }
    
    start = clock();

    std::deque<int> deq_smalls = split_pairs_deq();
    sort_smalls(deq_smalls);
    insert_bigs(deq_smalls, deq);
    
    end = clock();
    std::cout << std::fixed << std::setprecision(3);
    std::cout << "Time to process a range of with vector " << double(end - start) / CLOCKS_PER_SEC * 1000000 << " µs" << std::endl; 

    // for (std::deque<int>::iterator it = deq.begin(); it != deq.end(); it++)
    // {
    //     std::cout << *it << std::endl;
    // }
    
}

PmergeMe::PmergeMe(char **av, int ac)
{
    size_t i = 1;
    
    std::cout << "Before: ";
    while (av[i])
    {
        if (i == 5) 
        {
            std::cout << "[...]";
            break;
        }
        std::cout << av[i] << " ";
        i++;
    }
    std::cout << std::endl;
    check_input(av, ac);
}

PmergeMe::PmergeMe(void)
{
	std::cout << "You must enter some maths!" << std::endl;
}

PmergeMe::~PmergeMe()
{
	// std::cout << "PmergeMe has been destroyed!" << std::endl;
}

PmergeMe::PmergeMe(const PmergeMe &B)
{
	*this = B;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
	if (this != &other)
	{
		this->vec = other.vec;
		this->deq = other.deq;
	}
	return (*this);
}
