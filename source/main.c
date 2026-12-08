#include <nds.h>
#include <stdio.h>

PrintConsole topScreen;
PrintConsole bottomScreen;

int main(void)
{
    videoSetMode(MODE_0_2D);
    videoSetModeSub(MODE_0_2D);

    vramSetBankA(VRAM_A_MAIN_BG);
    vramSetBankC(VRAM_C_SUB_BG);

    consoleInit(&topScreen, 0,
        BgType_Text4bpp, BgSize_T_256x256,
        31, 0, true, true);

    consoleInit(&bottomScreen, 0,
        BgType_Text4bpp, BgSize_T_256x256,
        31, 0, false, true);

    consoleSelect(&topScreen);

    iprintf("\n\n");
    iprintf("    AETHERMON\n");
    iprintf("  DIE LEGENDEN VON\n");
    iprintf("     AETHERIA\n\n");
    iprintf("    DEMO 0.1\n");
    iprintf("    STARTTEST");

    consoleSelect(&bottomScreen);

    iprintf("\n\n");
    iprintf("   AETHERMON MENUE\n\n");
    iprintf("   STARTTEST\n");
    iprintf("   AETHERDEX\n");
    iprintf("   INVENTAR\n");
    iprintf("   OPTIONEN");

    while (1)
    {
        swiWaitForVBlank();
    }

    return 0;
}
