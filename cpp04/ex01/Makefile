NAME = animal

COMPILER = c++

FLAGS = -Wall -Werror -Wextra -std=c++98

SOURCE = main.cpp Animal.cpp Dog.cpp Cat.cpp Brain.cpp

OBJ_DIR = obj
OBJECTS = $(SOURCE:%.cpp=$(OBJ_DIR)/%.o)

$(NAME): $(OBJECTS)
	$(COMPILER) $(FLAGS) $(OBJECTS) -o $(NAME)

$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(COMPILER) $(FLAGS) -c $< -o $@

all: $(NAME)

valgrind: $(NAME)
	valgrind --leak-check=full ./$(NAME)

clean: 
	@rm -rf $(OBJ_DIR)

fclean: clean
	@rm -rf $(NAME)

re: fclean all

.PHONY: all valgrind clean fclean re