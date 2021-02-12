/*
** EPITECH PROJECT, 2020
** my.h
** File description:
** my.h
*/

#ifndef RUNNER_H
#define RUNNER_H

#define background_1 "images/background.png"
#define clouds_1 "images/clouds.png"
#define clouds_2 "images/clouds2.png"
#define back_clouds_1 "images/back_clouds.png"
#define player_run "images/Sprites/Run.png"

#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/System/Export.h>
#include <SFML/System/Time.h>
#include <SFML/System/Types.h>

typedef struct background_t {
    sfRenderWindow *windows;
    sfClock *clock_bg;
    sfClock *clock_p;
    sfMusic *music;
    int speed_bg;
    int speed_backclouds;
    int speed_clouds;
    int offset;

    sfIntRect rect_p;
    sfSprite *sprite_p;
    sfTexture *text_p;
    sfVector2f position_p;
    sfVector2f scale_p;
    sfTexture *text_back1;
    sfSprite *sprt_back1;
    sfTexture *text_back2;
    sfSprite *sprt_back2;
    sfTexture *text_cloud1;
    sfSprite *sprt_cloud1;
    sfTexture *text_cloud2;
    sfSprite *sprt_cloud2;
    sfTexture *text_backcloud;
    sfSprite *sprt_backcloud;
}background_s;

struct score
{
    sfFont  *font;
    sfText *text;
};

struct player
{
    sfTexture *texture;
    sfSprite *sprite;
};

int background(background_s *runner, int i);
int back_clouds(background_s *runner, int i);
int clouds(background_s *runner, int i);
void player(background_s *runner);
sfText *score(background_s *runner);
void background_parallax(background_s *runner);
void music(background_s *runner);
void animated_p(background_s *runner);


#endif