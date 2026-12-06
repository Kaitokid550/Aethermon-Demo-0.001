
#include <nds.h>
#include <stdio.h>

#include "game.h"
#include "Player.h"
#include "starter.h"
#include "aetherdex.h"
#include "inventory.h"

int main(void)
{
    consoleDemoInit();

    showGameMenu();

    while (1)
    {
        swiWaitForVBlank();
        scanKeys();

        if (keysDown() & KEY_START)
        {
            int player = selectPlayer();
            int starter = selectStarter();

            giveAetherdex();

            showInventory();

            consoleClear();

            iprintf("AETHERMON\n\n");
            iprintf("Spieler: %s\n",
                player == 0 ? "Maennlich" : "Weiblich");
            iprintf("Starter: %d\n", starter + 1);

            iprintf("\nDein Abenteuer beginnt!");

            while (1)
                swiWaitForVBlank();
        }
    }

    return 0;
}
