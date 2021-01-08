#ifndef RUNNER_H
#define RUNNER_H

#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/System/Time.h>

int background(sfRenderWindow *window, int i);
int back_clouds(sfRenderWindow *window, int i);
int clouds(sfRenderWindow *window, int i);
sfSprite *player(sfRenderWindow *window);
sfText *score(sfRenderWindow *window);

struct background
{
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
};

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

#endif