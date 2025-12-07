NAME = btc

SRCDIR = src
OBJDIR = obj
INCDIR = includes

# Source Files
SRC_MAIN = main.cpp BitcoinExchange.cpp utils.cpp

SRC = $(SRC_MAIN)
OBJ = $(SRC:.cpp=.o)
SRC := $(addprefix $(SRCDIR)/, $(SRC))
OBJ := $(patsubst $(SRCDIR)/%, $(OBJDIR)/%, $(OBJ))

# Compiler and Flags
CC = c++
CFLAGS = -Wall -Wextra -Werror -g3 -std=c++98 -I$(INCDIR)

# Compilation mode
VERBOSE ?= 0
ifeq ($(VERBOSE),1)
  V :=
else
  V := @
endif

# Colors
RED     := "\033[1;31m"
GREEN   := "\033[1;32m"
RESET   := "\033[0m"

# Default Rule
all: $(OBJDIR) $(NAME)

# Object Directory Rule
$(OBJDIR):
	$(V)mkdir -p $(OBJDIR)

# Dependency Files
DEP = $(OBJ:.o=.d)

$(OBJDIR)/%.o: $(SRCDIR)/%.cpp | $(OBJDIR)
	$(V)$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

-include $(DEP)

# Linking Rule
$(NAME): $(OBJ)
	$(V)$(CC) $(CFLAGS) $(OBJ) -o $(NAME)
	$(V)echo $(GREEN)"[$(NAME)] Executable created ✅"$(RESET)

# Clean Rules
clean:
	$(V)echo $(RED)'[$(NAME)] Cleaning objects'$(RESET)
	$(V)rm -rf $(OBJDIR)

fclean: clean
	$(V)echo $(RED)'[$(NAME)] Cleaning all files'$(RESET)
	$(V)rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
.DEFAULT_GOAL := all
