NAME = a.out

CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
CFILES = main.cpp  Cat.cpp Animal.cpp Dog.cpp Brain.cpp

OBJECTS = $(CFILES:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CXX) $(CXXFLAGS) $(OBJECTS) -o $(NAME)


clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re 