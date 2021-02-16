SRC =	main.c	\
		src/display.c	\
		src/background.c	\
		src/character.c	\
		src/mob.c	\
		src/my_putstr.c	\
		src/my_put_nbr.c

OBJ = $(SRC)

NAME =	my_runner

$(NAME):
		gcc -o $(NAME) $(OBJ) -I include -lcsfml-graphics -lcsfml-audio -l csfml-system -l csfml-window -g

all:	$(NAME)

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean all

