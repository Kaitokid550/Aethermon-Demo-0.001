
#include <nds.h>
#include <stdio.h>

int main(void)
{
    consoleDemoInit();

    iprintf("AETHERMON\n\n");
    iprintf("Willkommen in Aetheria!\n\n");
    iprintf("Grafiktest erfolgreich gestartet.\n");

    while (1)
    {
        swiWaitForVBlank();
    }

    return 0;
}
