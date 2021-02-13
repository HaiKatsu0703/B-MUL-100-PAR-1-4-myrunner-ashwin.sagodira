/*
** EPITECH PROJECT, 2020
** display
** File description:
** display
*/

#include "../include/runner.h"

sfText *score(background_s *runner)
{
    sfVector2f position = {0, 0};
    runner->font = sfFont_createFromFile("src/arial.ttf");
    runner->text = sfText_create();
    sfText_setString(runner->text, "My_Runner");
    sfText_setFont(runner->text, runner->font);
    sfText_setCharacterSize(runner->text, 20);
    sfText_setPosition(runner->text, position);
    sfRenderWindow_drawText(runner->windows, runner->text, NULL);
    return runner->text;
}

void background_parallax(background_s *runner)
{
    if (sfTime_asSeconds(sfClock_getElapsedTime(runner->clock_bg)) > 0.00002) {
        runner->speed_bg = background(runner, runner->speed_bg);
        runner->speed_backclouds = back_clouds(runner,
         runner->speed_backclouds);
        runner->speed_clouds = clouds(runner, runner->speed_clouds);
        sfClock_restart(runner->clock_bg);
    }
}

void score_parallax(background_s *runner, player_s *player)
{
    if (sfTime_asSeconds(sfClock_getElapsedTime(player->clock_score)) > 6) {
        player->score++;
        runner->position_m.x = 1280;
        sfClock_restart(player->clock_score);
    }
}

void music(background_s *runner)
{
    runner->music = sfMusic_createFromFile("src/pokemon.ogg");
    sfMusic_play(runner->music);
}