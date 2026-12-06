

#include <nds.h>
#include <stdio.h>
#include "game.h"
#include "player.h"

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

            consoleClear();

            iprintf("AETHERMON\n\n");

            if (player == 0)
                iprintf("Maennlicher Spieler gewaehlt!\n");
            else
                iprintf("Weiblicher Spieler gewaehlt!\n");

            iprintf("\nDein Abenteuer beginnt!");
            
            while (1)
                swiWaitForVBlank();
        }
    }

    return 0;
}
