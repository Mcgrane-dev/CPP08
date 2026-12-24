NAME = 02

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror

OBJDIR = obj

SRC = 	main.cpp\
		
OBJ = $(OBJDIR)/main.o

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(OBJ) -o $(NAME)

$(OBJDIR)/main.o: main.cpp MutantStack.hpp MutantStack.tpp
	@mkdir -p $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c main.cpp -o $(OBJDIR)/main.o

clean:
	rm -rf $(OBJDIR) $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean re
