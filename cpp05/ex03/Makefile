NAME		= Bureaucrat
CXX			= c++
RM			= rm -f
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98 -I.

MAKEFLAGS	+= --no-print-directory


BLACK		= \033[0;30m
RED			= \033[0;31m
GREEN		= \033[0;32m
YELLOW		= \033[0;33m
BLUE		= \033[0;34m
MAGENTA		= \033[0;35m
CYAN		= \033[0;36m
GRAS		= \033[1m
RESET		= \033[0m


SRCS		= main.cpp\
			Bureaucrat.cpp\
			AForm.cpp\
			ShrubberyCreationForm.cpp\
			RobotomyRequestForm.cpp\
			PresidentialPardonForm.cpp\
			Intern.cpp\

OBJS		= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
	@echo "$(NAME) is ready!"

clean:
	@$(RM) -r $(OBJS)
	@$(RM) vgcore.*
	@printf "$(RED)$(OBJS) supprimé$(RESET)\n"

fclean: clean
	@$(RM) $(NAME)
	@printf "$(RED)$(NAME) supprimé$(RESET)\n"

re: fclean all

.PHONY: all clean fclean re
