NAME = 01

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror

OBJDIR = obj

SRC = 	main.cpp\
		Span.cpp\
		
OBJ = $(OBJDIR)/main.o $(OBJDIR)/Span.o

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(OBJ) -o $(NAME)

$(OBJDIR)/main.o: main.cpp 
	@mkdir -p $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c main.cpp -o $(OBJDIR)/main.o

$(OBJDIR)/Span.o: Span.cpp 
	@mkdir -p $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c Span.cpp -o $(OBJDIR)/Span.o

clean:
	rm -rf $(OBJDIR) $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean re
