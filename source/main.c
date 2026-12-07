#include <nds.h>
#include <stdio.h>

int main(void)
{
    consoleDemoInit();

    iprintf("\n\n");
    iprintf("  AETHERMON\n");
    iprintf("  Die Legenden von Aetheria\n\n");
    iprintf("  Eine Welt voller Wunder!\n");
    iprintf("  Abenteuer und Legenden!\n\n");
    iprintf("  DEMO 0.1\n\n");
    iprintf("  STARTTEST ERFOLGREICH!\n\n");
    iprintf("  Willkommen in Aetheria!");

    while (1)
    {
        swiWaitForVBlank();
    }

    return 0;
}
