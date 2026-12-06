#include <nds.h>
#include <stdio.h>

int selectStarter(void)
{
    int selection = 0;

    while (1)
    {
        consoleClear();

        iprintf("PROFESSOR\n\n");
        iprintf("Willkommen in Aetheria!\n");
        iprintf("Waehle deinen ersten Aethermon!\n\n");

        iprintf("%s  Starter 1\n", selection == 0 ? ">" : " ");
        iprintf("%s  Starter 2\n", selection == 1 ? ">" : " ");
        iprintf("%s  Starter 3\n", selection == 2 ? ">" : " ");

        iprintf("\nSteuerkreuz: Auswahl\n");
        iprintf("A: Bestaetigen\n");

        swiWaitForVBlank();
        scanKeys();

        int keys = keysDown();

        if (keys & KEY_UP)
            selection = (selection + 2) % 3;

        if (keys & KEY_DOWN)
            selection = (selection + 1) % 3;

        if (keys & KEY_A)
            return selection;
    }
}
