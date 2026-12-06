
#ifndef PLAYER_H
#define PLAYER_H

typedef struct {
    int x;
    int y;
    int direction;
    int animation;
} Player;

int selectPlayer(void);

void Player_Init(Player *player);
void Player_Update(Player *player);
void Player_Draw(Player *player);

#endif
