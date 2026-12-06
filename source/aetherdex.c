#include <nds.h>
#include <stdio.h>

void giveAetherdex(void)
{
    consoleClear();

    iprintf("PROFESSOR\n\n");

    iprintf("Hier ist dein AETHERDEX!\n\n");

    iprintf("Damit kannst du alle\n");
    iprintf("Aethermon dokumentieren.\n\n");

    iprintf("Du erhaeltst ausserdem\n");
    iprintf("einen Aetherball von jedem Typ.\n\n");

    iprintf("Deine Reise durch Aetheria\n");
    iprintf("beginnt jetzt!\n\n");

    iprintf("Druecke A zum Fortfahren.");

    while (1)
    {
        swiWaitForVBlank();
        scanKeys();

        if (keysDown() & KEY_A)
            break;
    }
}
