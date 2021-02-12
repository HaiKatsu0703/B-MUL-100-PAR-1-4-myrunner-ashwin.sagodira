/*
** EPITECH PROJECT, 2020
** display
** File description:
** display
*/

#include "../include/runner.h"

void player(background_s *runner)
{
    struct player p1;
    sfVector2f position = {25, 597};
    sfEvent event;
    p1.texture = sfTexture_createFromFile("images/player.png", NULL);
    p1.sprite = sfSprite_create();
    sfSprite_setTexture(p1.sprite, p1.texture, sfTrue);
    sfSprite_setPosition(p1.sprite, position);
    sfRenderWindow_drawSprite(runner->windows, p1.sprite, NULL);
}
sfText *score(background_s *runner)
{
    struct score score;
    sfVector2f position = {0, 0};
    score.font = sfFont_createFromFile("src/arial.ttf");
    score.text = sfText_create();
    sfText_setString(score.text, "Score: ");
    sfText_setFont(score.text, score.font);
    sfText_setCharacterSize(score.text, 20);
    sfText_setPosition(score.text, position);
    sfRenderWindow_drawText(runner->windows, score.text, NULL);
    return score.text;
}

void background_parallax(background_s *runner)
{
    if (sfTime_asSeconds(sfClock_getElapsedTime(runner->clock_bg)) > 0.00002) {
        runner->speed_bg = background(runner, runner->speed_bg);
        runner->speed_backclouds = back_clouds(runner, runner->speed_backclouds);
        runner->speed_clouds = clouds(runner, runner->speed_clouds);
        sfClock_restart(runner->clock_bg);
    }
}

void animated_p(background_s *runner)
{
    if (sfTime_asSeconds(sfClock_getElapsedTime(runner->clock_p)) > 0.1) {
        runner->offset += 135;
        if (runner->offset == 810)
        runner->offset = 0;
        sfClock_restart(runner->clock_p);
    }
}

void music(background_s *runner)
{
    runner->music = sfMusic_createFromFile("src/pokemon.ogg");
    sfMusic_play(runner->music);
}