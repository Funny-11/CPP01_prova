# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gifanell <gifanell@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/06/02 23:32:30 by gifanell          #+#    #+#              #
#    Updated: 2026/06/02 23:50:25 by gifanell         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = zombieHorde
CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -g -std=c++98

SRCS =		main.cpp\
			Zombie.cpp\
			newZombie.cpp\
			randomChump.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPPFLAGS) -o $(NAME) $(OBJS)
	@echo "\e[0;93m[$(NAME)] Compiled!\e[0m"

%.o: %.cpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)
	@echo "\e[0;91m[$(NAME)] Deleted!\e[0m"

re: fclean all

.PHONY: all clean fclean re

.SILENT:

