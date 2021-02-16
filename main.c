/*
** EPITECH PROJECT, 2020
** main
** File description:
** main
*/

#include "include/runner.h"

void info()
{
    my_putstr("\n");
    my_putstr("My_Runner created by Ashwin SAGODIRA with CSFML.\n");
    my_putstr("\n");
    my_putstr("USAGE:\n");
    my_putstr("./my_runner\n");
    my_putstr("\n");
    my_putstr("\n");
    my_putstr("OPTIONS:\n");
    my_putstr("-h       print the usage\n");
    my_putstr("\n");
    my_putstr("USER INTERACTIONS\n");
    my_putstr("\n");
    my_putstr("SPACE_KEY         JUMP.\n");
}

void default_value(background_s *runner, player_s *player)
{
    music(runner);
    runner->clock_bg = sfClock_create();
    player->clock_jump = sfClock_create();
    runner->clock_m = sfClock_create();
    player->clock_score = sfClock_create();
    player->clock_p = sfClock_create();
    player->score = 0;
    runner->offset_m = 768;
    player->offset = 0;
    player->status = -1;
    player->position_p.x = -100;
    player->position_p.y = 475;
    runner->position_m.x = 1280;
    runner->position_m.y = 546;
}

void game_launch(background_s *runner, player_s *player)
{
    if (sfKeyboard_isKeyPressed(sfKeySpace) == sfTrue) {
        jump(runner);
    }
    background_parallax(runner);
    character(runner, player);
    score_parallax(runner, player);
    mob(runner);
    runner->position_m.x -= 5;
}

void windows_is_open(background_s *runner, player_s *player)
{
    sfEvent event;
    int z = 1280;
    int j = 0;
    default_value(runner, player);
    while (sfRenderWindow_isOpen(runner->windows)) {
        while (sfRenderWindow_pollEvent(runner->windows, &event))
            if (event.type == sfEvtClosed)
                sfRenderWindow_close(runner->windows);
            sfRenderWindow_clear(runner->windows, sfBlack);
            game_launch(runner, player);
        sfRenderWindow_display(runner->windows);
    }
    my_putstr("Score: ");
    my_put_nbr(player->score);

}

int main(int ac)
{
    if (ac == 2)
        info();
    else {
        background_s runner;
        player_s player;
        sfVideoMode mode = {1280, 720};
        sfUint32 style = sfTitlebar | sfClose;
        runner.windows = sfRenderWindow_create(mode, "My_runner", sfResize
         | style, NULL);
        sfWindow_setFramerateLimit(runner.windows, 60);
        sfWindow_setVerticalSyncEnabled(runner.windows, sfTrue);
        windows_is_open(&runner, &player);
        return 0;
    }
}
