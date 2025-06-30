#-------------------------------#
#                               #
#          Animals              #
#                               #
#-------------------------------#

NAME = Animals

SRCDIR = src
OBJDIR = obj
INCDIR = includes

# Source Files
SRC	=	Main.cpp Animal.class.cpp Dog.class.cpp Cat.class.cpp \
		WrongAnimal.class.cpp WrongCat.class.cpp
OBJ = $(SRC:.cpp=.o)
SRC := $(addprefix $(SRCDIR)/, $(SRC))
OBJ := $(patsubst $(SRCDIR)/%, $(OBJDIR)/%, $(OBJ))

# Libraries and Linker Flags
LDFLAGS =
LIBS =

# Archiver
AR = ar
ARFLAGS = rcs

# Compiler and Flags
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 -I$(INCDIR) -g3

# Compilation mode (silent by default, set VERBOSE=1 to show commands)
VERBOSE ?= 0
ifeq ($(VERBOSE),1)
  V :=
else
  V := @
endif

# Colors
RED     := \033[1;31m
GREEN   := \033[1;32m
RESET   := \033[0m

# Progress Bar Settings
TOTAL_FILES := $(words $(SRC))
BAR_WIDTH := 20
COUNTER := 0

# Default Rule
all: $(OBJDIR) $(NAME)

# Object Directory Rule
$(OBJDIR):
	$(V)mkdir -p $(OBJDIR)

# Dependency Files
DEP = $(OBJ:.o=.d)

# Progress Bar Function
define progress_bar
	$(eval COUNTER := $(shell expr $(COUNTER) + 1))
	$(eval PROGRESS := $(shell expr $(COUNTER) '*' $(BAR_WIDTH) / $(TOTAL_FILES)))
	$(eval FILLED := $(shell printf "%*s" $(PROGRESS) | tr ' ' '='))
	$(eval EMPTY := $(shell printf "%*s" $(shell expr $(BAR_WIDTH) - $(PROGRESS)) | tr ' ' '-'))
	$(V)printf "\r$(GREEN)[%s%s] %d/%d$(RESET)" "$$(echo $(FILLED))" "$$(echo $(EMPTY))" $(COUNTER) $(TOTAL_FILES)
endef

$(OBJDIR)/%.o: $(SRCDIR)/%.cpp | $(OBJDIR)
	@mkdir -p $(dir $@)
	$(V)$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@
	$(call progress_bar)

-include $(DEP)

# Linking Rule
$(NAME): $(OBJ)
	$(V)printf "\n"
	$(V)$(CXX) $(CXXFLAGS) $(LDFLAGS) $(OBJ) $(LIBS) -o $(NAME)
	$(V)printf "$(GREEN)[%s] Executable created ✅$(RESET)\n" "$(NAME)"

# Clean Rules
clean:
	$(V)printf "$(RED)[%s] Cleaning objects$(RESET)\n" "$(NAME)"
	$(V)rm -rf $(OBJDIR)

fclean: clean
	$(V)printf "$(RED)[%s] Cleaning all files$(RESET)\n" "$(NAME)"
	$(V)rm -f $(NAME)

re: fclean all

regen:
	makemyfile

.PHONY: all clean fclean re bonus regen
.DEFAULT_GOAL := all