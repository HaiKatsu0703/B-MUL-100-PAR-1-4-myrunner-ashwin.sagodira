/*
** EPITECH PROJECT, 2020
** main
** File description:
** main
*/

#include "runner.h"

void windows_is_open(sfRenderWindow *window)
{
    sfEvent event;
    int i = 1;
    int z = 1280;
    int j = 0;
    while (sfRenderWindow_isOpen(window)) { 
        while (sfRenderWindow_pollEvent(window, &event))
            if (event.type == sfEvtClosed)
                sfRenderWindow_close(window);
            i = background(window, i);
            j = back_clouds(window, j);
            z = clouds(window, z);
            player(window);
            score(window);
        
        sfRenderWindow_display(window);
    }
}

int main()
{
    sfVideoMode mode = {1280, 720};
    sfUint32 style = sfTitlebar | sfClose;
    sfRenderWindow *window = sfRenderWindow_create(mode, "My_runner", sfResize | style, NULL);
    windows_is_open(window);
    return 0;
}