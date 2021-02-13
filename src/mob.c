/*
** EPITECH PROJECT, 2020
** mob
** File description:
** mob
*/

#include "../include/runner.h"

void animated_m(background_s *runner)
{
    if (sfTime_asSeconds(sfClock_getElapsedTime(runner->clock_m)) > 0.1) {
        runner->offset_m -= 64;
        if (runner->offset_m == 192)
            runner->offset_m = 768;
        sfClock_restart(runner->clock_m);
    }
}

void move_mob_rect(background_s *runner, int offset, int max_value)
{
    runner->rect_m.top = 0;
    runner->rect_m.left = offset;
    runner->rect_m.width = 64;
    runner->rect_m.height = 64;
}

void mob(background_s *runner)
{
    runner->scale_m.x = 2;
    runner->scale_m.y = 2;
    runner->text_m = sfTexture_createFromFile(mob_run, NULL);
    animated_m(runner);
    move_mob_rect(runner, runner->offset_m, 192);
    runner->sprite_m = sfSprite_create();
    sfSprite_setTexture(runner->sprite_m, runner->text_m, sfTrue);
    sfSprite_setTextureRect(runner->sprite_m, runner->rect_m);
    sfSprite_setScale(runner->sprite_m, runner->scale_m);
    sfSprite_setPosition(runner->sprite_m, runner->position_m);
    sfRenderWindow_drawSprite(runner->windows, runner->sprite_m, NULL);
}