
#include <nds.h>
#include <stdio.h>
#include "Player.h"

int selectPlayer(void)
{
    int selected = 0;

    while (1)
    {
        consoleClear();

        iprintf("AETHERMON\n\n");
        iprintf("Waehle deinen Charakter:\n\n");

        iprintf("%s Maennlich\n",
            selected == 0 ? ">" : " ");

        iprintf("%s Weiblich\n",
            selected == 1 ? ">" : " ");

        scanKeys();
        int keys = keysDown();

        if (keys & KEY_UP)
            selected = 0;

        if (keys & KEY_DOWN)
            selected = 1;

        if (keys & KEY_A)
            return selected;

        swiWaitForVBlank();
    }
}
