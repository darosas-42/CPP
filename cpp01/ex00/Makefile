NAME = Zombies

COMPILER = c++

FLAGS = -Wall -Werror -Wextra -std=c++98

SOURCE = main.cpp newZombie.cpp randomChump.cpp Zombie.cpp

OBJ_DIR = obj
OBJECTS = $(SOURCE:%.cpp=$(OBJ_DIR)/%.o)

$(NAME): $(OBJECTS)
	$(COMPILER) $(FLAGS) $(OBJECTS) -o $(NAME)

$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(COMPILER) $(FLAGS) -c $< -o $@

all: $(NAME)

clean: 
	@rm -rf $(OBJ_DIR)

fclean: clean
	@rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re