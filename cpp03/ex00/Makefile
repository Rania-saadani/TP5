NAME = ClapTrap

CCC = c++
CCCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = main.cpp ClapTrap.cpp
OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CCC) $(CCCFLAGS) -o $(NAME) $(OBJ)

%.o: %.cpp ClapTrap.hpp
	$(CCC) $(CCCFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all