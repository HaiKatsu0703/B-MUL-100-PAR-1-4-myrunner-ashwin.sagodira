/*
** EPITECH PROJECT, 2020
** display
** File description:
** display
*/

#include "../include/runner.h"

sfSprite *player(sfRenderWindow *window)
{
    struct player p1;
    sfVector2f position = {25, 597};
    sfEvent event;
    p1.texture = sfTexture_createFromFile("images/player.png", NULL);
    p1.sprite = sfSprite_create();
    sfSprite_setTexture(p1.sprite, p1.texture, sfTrue);
    sfSprite_setPosition(p1.sprite, position);
    sfRenderWindow_drawSprite(window, p1.sprite, NULL);
    return p1.sprite;
}
sfText *score(sfRenderWindow *window)
{
    struct score score;
    sfVector2f position = {0, 0};
    score.font = sfFont_createFromFile("src/arial.ttf");
    score.text = sfText_create();
    sfText_setString(score.text, "Score: ");
    sfText_setFont(score.text, score.font);
    sfText_setCharacterSize(score.text, 20);
    sfText_setPosition(score.text, position);
    sfRenderWindow_drawText(window, score.text, NULL);
    return score.text;
}
