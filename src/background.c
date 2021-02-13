/*
** EPITECH PROJECT, 2020
** background
** File description:
** background
*/

#include "../include/runner.h"

void back_clouds2(background_s *runner, int i)
{
    if (i < -1280) {
        i += 1280 * 2;
        sfSprite_destroy(runner->sprt_backcloud);
    }
    sfVector2f position = {i, 337};
    runner->text_backcloud = sfTexture_createFromFile(back_clouds_1, NULL);
    runner->sprt_backcloud = sfSprite_create();
    sfSprite_setTexture(runner->sprt_backcloud, runner->text_backcloud, sfTrue);
    sfSprite_setPosition(runner->sprt_backcloud, position);
    sfRenderWindow_drawSprite(runner->windows, runner->sprt_backcloud, NULL);
}

int back_clouds(background_s *runner, int i)
{
    if (i < -2560) {
        i += 2560;
        sfSprite_destroy(runner->sprt_backcloud);
    }
    back_clouds2(runner, i);
    sfVector2f position = {i + 1280, 337};
    runner->text_backcloud = sfTexture_createFromFile(back_clouds_1, NULL);
    runner->sprt_backcloud = sfSprite_create();
    sfSprite_setTexture(runner->sprt_backcloud, runner->text_backcloud, sfTrue);
    sfSprite_setPosition(runner->sprt_backcloud, position);
    sfRenderWindow_drawSprite(runner->windows, runner->sprt_backcloud, NULL);
    i -= 4;
    return i;
}

int clouds(background_s *runner, int i)
{
    if (i < -1315) {
        i += 1315 * 2;
        sfSprite_destroy(runner->sprt_cloud1);
    }
    sfVector2f position = {i, 50};
    runner->text_cloud = sfTexture_createFromFile(clouds_1, NULL);
    runner->sprt_cloud1 = sfSprite_create();
    sfSprite_setTexture(runner->sprt_cloud1, runner->text_cloud, sfTrue);
    sfSprite_setPosition(runner->sprt_cloud1, position);
    sfRenderWindow_drawSprite(runner->windows, runner->sprt_cloud1, NULL);

    sfVector2f position2 = {i + 575, 150};
    runner->text_cloud2 = sfTexture_createFromFile(clouds_2, NULL);
    runner->sprt_cloud2 = sfSprite_create();
    sfSprite_setTexture(runner->sprt_cloud2, runner->text_cloud2, sfTrue);
    sfSprite_setPosition(runner->sprt_cloud2, position2);
    sfRenderWindow_drawSprite(runner->windows, runner->sprt_cloud2, NULL);
    i-= 1;
    return i;
}

void background1(background_s *runner, int i)
{
    if (i < -1280) {
        i += 1280 * 2;
        sfSprite_destroy(runner->sprt_back1);
    }
    sfVector2f position = {i, 0};
    runner->sprt_back1 = sfSprite_create();
    sfSprite_setTexture(runner->sprt_back1, runner->text_back, sfTrue);
    sfSprite_setPosition(runner->sprt_back1, position);
    sfRenderWindow_drawSprite(runner->windows, runner->sprt_back1, NULL);
}

int background(background_s *runner, int i)
{
    if (i <= -2560) {
        i += 2560;
        sfSprite_destroy(runner->sprt_back2);
    }
    sfVector2f position2 = {i + 1280, 0};
    runner->text_back = sfTexture_createFromFile(background_1, NULL);
    background1(runner, i);
    runner->sprt_back2 = sfSprite_create();
    sfSprite_setTexture(runner->sprt_back2, runner->text_back, sfTrue);
    sfSprite_setPosition(runner->sprt_back2, position2);
    sfRenderWindow_drawSprite(runner->windows, runner->sprt_back2, NULL);
    i-= 10;
    return i;
}