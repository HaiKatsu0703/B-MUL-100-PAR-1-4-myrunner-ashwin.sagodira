/*
** EPITECH PROJECT, 2020
** character
** File description:
** character
*/

#include "../include/runner.h"

void animated_p(player_s *player)
{
    if (sfTime_asSeconds(sfClock_getElapsedTime(player->clock_p)) > 0.1) {
        player->offset += 135;
        if (player->offset == 810)
            player->offset = 0;
        sfClock_restart(player->clock_p);
    }
}

void jump(player_s *player)
{
    my_putstr("caca");
    while (sfTime_asSeconds(sfClock_getElapsedTime(player->clock_jump))
     > 0.00000000001) {
        if (player->status == 0)
            player->position_p.y -= 2;
        if (player->position_p.y == 405)
            player->status = 1;
        if (player->status == 1 && player->position_p.y != 475)
            player->position_p.y += 2;
            if (player->position_p.y == 475)
                player->status = 0;
        sfClock_restart(player->clock_jump);
    }
}

void move_rect(player_s *player, int offset, int max_value)
{
    player->rect_p.top = 0;
    player->rect_p.left = offset;
    player->rect_p.width = 135;
    player->rect_p.height = 135;
}

void character(background_s *runner, player_s *player)
{
    player->scale_p.x = 2;
    player->scale_p.y = 2;
    player->text_p = sfTexture_createFromFile(player_run, NULL);
    animated_p(player);
    move_rect(player, player->offset, 675);
    player->sprite_p = sfSprite_create();
    sfSprite_setTexture(player->sprite_p, player->text_p, sfTrue);
    sfSprite_setTextureRect(player->sprite_p, player->rect_p);
    sfSprite_setScale(player->sprite_p, player->scale_p);
    sfSprite_setPosition(player->sprite_p, player->position_p);
    sfRenderWindow_drawSprite(runner->windows, player->sprite_p, NULL);
}