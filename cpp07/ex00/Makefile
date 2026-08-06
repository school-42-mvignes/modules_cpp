NAME		= Whatever
CXX			= c++
RM			= rm -f
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98 -I. -MMD -MP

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
			

OBJS		= $(SRCS:.cpp=.o)
DEP			= $(SRCS:.cpp=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
	@echo "$(NAME) is ready!"

-include $(DEP)

clean:
	@$(RM) $(OBJS) $(DEP)
	@$(RM) vgcore.*
	@printf "Fichiers objets et dépendances supprimés\n"

fclean: clean
	@$(RM) $(NAME)
	@printf "$(NAME) supprimé\n"

re: fclean all

.PHONY: all clean fclean re
