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
    iprintf("AETHERMON TEST");
    iprintf("\nOBEN FUNKTIONIERT!");

    consoleSelect(&bottomScreen);
    iprintf("AETHERMON TEST");
    iprintf("\nUNTEN FUNKTIONIERT!");

    while (1)
    {
        swiWaitForVBlank();
    }

    return 0;
}
