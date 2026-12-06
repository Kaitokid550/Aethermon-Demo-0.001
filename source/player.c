#include <nds.h>
#include <stdio.h>

int selectPlayer(void)
{
    int selection = 0;

    while (1)
    {
        consoleClear();

        iprintf("================================\n");
        iprintf("       AETHERMON\n");
        iprintf("================================\n\n");

        iprintf("Waehle deinen Spieler:\n\n");

        if (selection == 0)
            iprintf(" > Maennlicher Spieler\n");
        else
            iprintf("   Maennlicher Spieler\n");

        if (selection == 1)
            iprintf(" > Weiblicher Spieler\n");
        else
            iprintf("   Weiblicher Spieler\n");

        iprintf("\nSteuerkreuz: Auswahl\n");
        iprintf("A: Bestaetigen\n");

        swiWaitForVBlank();
        scanKeys();

        int keys = keysDown();

        if (keys & KEY_UP)
            selection = 0;

        if (keys & KEY_DOWN)
            selection = 1;

        if (keys & KEY_A)
            return selection;
    }
}
