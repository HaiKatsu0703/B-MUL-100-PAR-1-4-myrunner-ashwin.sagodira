SRC =	main.c	\
		src/display.c	\
		src/background.c

OBJ = $(SRC)

NAME =	my_runner

all:
	gcc -o $(NAME) $(OBJ) -I include -lcsfml-graphics -g

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean 

