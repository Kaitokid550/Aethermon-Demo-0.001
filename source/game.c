
#include <nds.h>
#include <stdio.h>
#include "game.h"

void showGameMenu(void)
{
    consoleClear();

    iprintf("==============================\n");
    iprintf("         AETHERMON\n");
    iprintf("==============================\n\n");

    iprintf("1. Neues Abenteuer\n");
    iprintf("2. Aetherdex\n");
    iprintf("3. Einstellungen\n\n");

    iprintf("START zum Fortfahren.\n");
}
