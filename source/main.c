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

    consoleInit(
        &topScreen,
        0,
        BgType_Text4bpp,
        BgSize_T_256x256,
        31,
        0,
        false,
        true
    );

    consoleInit(
        &bottomScreen,
        0,
        BgType_Text4bpp,
        BgSize_T_256x256,
        31,
        0,
        true,
        true
    );

    consoleSelect(&topScreen);

    iprintf("\x1b[5;8HAETHERMON");
    iprintf("\x1b[7;3HDIE LEGENDEN VON AETHERIA");
    iprintf("\x1b[10;8HDEMO 0.1");
    iprintf("\x1b[15;5HGRAFIKTEST ERFOLGREICH!");

    consoleSelect(&bottomScreen);
    iprintf("\x1b[5;5HAETHERMON");
    iprintf("\x1b[8;3HDEMO TEST 0.1");
    iprintf("\x1b[12;3HBILDSCHIRMTEST");

    while (1)
    {
        swiWaitForVBlank();
    }

    return 0;
}
