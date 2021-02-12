/*
** EPITECH PROJECT, 2020
** main
** File description:
** main
*/

#include "include/runner.h"

void move_rect(background_s *runner, int offset, int max_value)
{
    runner->rect_p.top = 0;
    runner->rect_p.left = offset;
    runner->rect_p.width = 135;
    runner->rect_p.height = 135;
}

void character(background_s *runner)
{
    runner->scale_p.x = 2;
    runner->scale_p.y = 2;
    runner->position_p.x = -100;
    runner->position_p.y = 475;
    runner->text_p = sfTexture_createFromFile(player_run, NULL);
    animated_p(runner);
    move_rect(runner, runner->offset, 675);
    runner->sprite_p = sfSprite_create();
    sfSprite_setTexture(runner->sprite_p, runner->text_p, sfTrue);
    sfSprite_setTextureRect(runner->sprite_p, runner->rect_p);
    sfSprite_setScale(runner->sprite_p, runner->scale_p);
    sfSprite_setPosition(runner->sprite_p, runner->position_p);
    sfRenderWindow_drawSprite(runner->windows, runner->sprite_p, NULL);
}

void game_launch(background_s *runner)
{
    background_parallax(runner);
    character(runner);
    score(runner);
}

void windows_is_open(background_s *runner)
{
    sfEvent event;
    int z = 1280;
    int j = 0;
    //music(runner);
    runner->clock_bg = sfClock_create();
    runner->clock_p = sfClock_create();
    while (sfRenderWindow_isOpen(runner->windows)) {
        while (sfRenderWindow_pollEvent(runner->windows, &event))
            if (event.type == sfEvtClosed)
                sfRenderWindow_close(runner->windows);
                sfRenderWindow_clear(runner->windows, sfBlack);
            game_launch(runner);
        sfRenderWindow_display(runner->windows);
    }
}

int main()
{
    background_s runner;
    sfVideoMode mode = {1280, 720};
    sfUint32 style = sfTitlebar | sfClose;
    runner.windows = sfRenderWindow_create(mode, "My_runner", sfResize | style, NULL);
    windows_is_open(&runner);
    sfWindow_setFramerateLimit(runner.windows, 60);
    sfWindow_setVerticalSyncEnabled(runner.windows, sfTrue);
    return 0;
}
