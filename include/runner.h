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
#define player_run "images/player_all.png"
#define mob_run "images/mob.png"

#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/System/Export.h>
#include <SFML/System/Time.h>
#include <SFML/System/Types.h>

typedef struct background_t {
    int speed_backclouds;
    int speed_bg;
    int offset_m;
    int speed_clouds;
    sfRenderWindow *windows;
    sfClock *clock_bg;
    sfClock *clock_m;
    sfMusic *music;
    sfIntRect rect_m;
    sfSprite *sprite_m;
    sfTexture *text_m;
    sfVector2f position_m;
    sfVector2f scale_m;
    sfTexture *text_back;
    sfSprite *sprt_back1;
    sfSprite *sprt_back2;
    sfTexture *text_cloud;
    sfSprite *sprt_cloud1;
    sfTexture *text_cloud2;
    sfSprite *sprt_cloud2;
    sfTexture *text_backcloud;
    sfSprite *sprt_backcloud;
    sfFont  *font;
    sfText *text;
}background_s;

typedef struct player_t {
    sfClock *clock_jump;
    sfClock *clock_score;
    sfIntRect rect_p;
    sfSprite *sprite_p;
    sfTexture *text_p;
    sfVector2f position_p;
    sfVector2f scale_p;
    int offset;
    int jump;
    int status;
    int score;
    sfClock *clock_p;
}player_s;

int background(background_s *runner, int i);
int back_clouds(background_s *runner, int i);
int clouds(background_s *runner, int i);
void player(background_s *runner);
sfText *score(background_s *runner);
void background_parallax(background_s *runner);
void music(background_s *runner);
void animated_p(player_s *player);
void jump(player_s *player);
void move_rect(player_s *player, int offset, int max_value);
void character(background_s *runner, player_s *player);
void animated_m(background_s *runner);
void move_mob_rect(background_s *runner, int offset, int max_value);
void mob(background_s *runner);
void score_parallax(background_s *runner, player_s *player);
int my_putstr(char const *str);

#endif