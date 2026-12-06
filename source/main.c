
#include <nds.h>
#include <stdio.h>
#include "game.h"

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
            consoleClear();
            iprintf("AETHERMON\n\n");
            iprintf("Dein Abenteuer beginnt!\n");
        }
    }

    return 0;
}
