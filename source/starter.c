
#include <nds.h>
#include <stdio.h>
#include "starter.h"

int selectStarter(void)
{
    int selected = 0;

    while (1)
    {
        consoleClear();

        iprintf("AETHERMON\n\n");
        iprintf("Waehle deinen Starter:\n\n");

        iprintf("%s Starter 1\n", selected == 0 ? ">" : " ");
        iprintf("%s Starter 2\n", selected == 1 ? ">" : " ");
        iprintf("%s Starter 3\n", selected == 2 ? ">" : " ");

        scanKeys();
        int keys = keysDown();

        if (keys & KEY_UP)
            selected = (selected + 2) % 3;

        if (keys & KEY_DOWN)
            selected = (selected + 1) % 3;

        if (keys & KEY_A)
            return selected;

        swiWaitForVBlank();
    }
}
