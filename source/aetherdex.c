
#include <nds.h>
#include <stdio.h>
#include "aetherdex.h"

void giveAetherdex(void)
{
    consoleClear();

    iprintf("AETHERDEX\n\n");
    iprintf("Dein Aetherdex wurde erhalten!\n\n");
    iprintf("Eintraege: %d\n", AETHERMON_COUNT);

    iprintf("\nDruecke A zum Fortfahren.");

    while (1)
    {
        swiWaitForVBlank();
        scanKeys();

        if (keysDown() & KEY_A)
        {
            break;
        }
    }
}
