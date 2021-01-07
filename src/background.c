/*
** EPITECH PROJECT, 2020
** background
** File description:
** background
*/

#include "../include/runner.h"

void background1(sfRenderWindow *window, int i)
{
    if (i < -1280)
        i += 1280 * 2;
    struct background back;
    sfVector2f position = {i, 0};
    back.text_back1 = sfTexture_createFromFile("images/background.png", NULL);
    back.sprt_back1 = sfSprite_create();
    sfSprite_setTexture(back.sprt_back1, back.text_back1, sfTrue);
    sfSprite_setPosition(back.sprt_back1, position);
    sfRenderWindow_drawSprite(window, back.sprt_back1, NULL);
}

int clouds(sfRenderWindow *window, int z)
{
    if (z < -1315)
        z += 1315 * 2;
    struct background back;
    sfVector2f position = {z, 50};
    back.text_cloud1 = sfTexture_createFromFile("images/clouds.png", NULL);
    back.sprt_cloud1 = sfSprite_create();
    sfSprite_setTexture(back.sprt_cloud1, back.text_cloud1, sfTrue);
    sfSprite_setPosition(back.sprt_cloud1, position);
    sfRenderWindow_drawSprite(window, back.sprt_cloud1, NULL);

    sfVector2f position2 = {z + 575, 150};
    back.text_cloud2 = sfTexture_createFromFile("images/clouds2.png", NULL);
    back.sprt_cloud2 = sfSprite_create();
    sfSprite_setTexture(back.sprt_cloud2, back.text_cloud2, sfTrue);
    sfSprite_setPosition(back.sprt_cloud2, position2);
    sfRenderWindow_drawSprite(window, back.sprt_cloud2, NULL);
    z--;
    return z;
}

int background(sfRenderWindow *window, int i)
{
    if (i <= -2560)
        i += 2560;
    background1(window, i);
    struct background back;
    sfVector2f position2 = {i + 1280, 0};
    back.text_back2 = sfTexture_createFromFile("images/background2.png", NULL);
    back.sprt_back2 = sfSprite_create();
    sfSprite_setTexture(back.sprt_back2, back.text_back2, sfTrue);
    sfSprite_setPosition(back.sprt_back2, position2);
    sfRenderWindow_drawSprite(window, back.sprt_back2, NULL);
    i-= 5;
    return i;
}