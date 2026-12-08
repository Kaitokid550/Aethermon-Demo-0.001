
#include <nds.h>
#include <stdio.h>

int main(void)
{
    videoSetMode(MODE_0_2D);
    videoSetModeSub(MODE_0_2D);

    vramSetBankA(VRAM_A_MAIN_BG);
    vramSetBankC(VRAM_C_SUB_BG);

    consoleDemoInit();

    iprintf("AETHERMON\n");
    iprintf("GRAFIKTEST\n\n");
    iprintf("SPIEL GESTARTET!");

    while (1)
    {
        swiWaitForVBlank();
    }

    return 0;
}
