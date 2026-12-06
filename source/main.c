
#include <nds.h>
#include <stdio.h>

int main(void)
{
    consoleDemoInit();

    iprintf("\x1b[2J");

    iprintf("================================\n");
    iprintf("       AETHERMON\n");
    iprintf("  Die Legenden von Aetheria\n");
    iprintf("================================\n\n");

    iprintf("       DEMO VERSION 0.1\n\n");

    iprintf("Eine Welt voller Wunder:\n");
    iprintf("Abenteuer und Legenden!\n\n");

    iprintf("Willkommen in Aetheria!\n\n");

    iprintf("Aethermon Demo wird geladen...\n");

    while (1)
    {
        swiWaitForVBlank();
        scanKeys();

        if (keysDown() & KEY_START)
        {
            iprintf("\nDein Abenteuer beginnt!");
        }
    }

    return 0;
}
