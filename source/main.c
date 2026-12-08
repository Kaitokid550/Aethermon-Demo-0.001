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

    // Oberer Bildschirm
    consoleInit(
        &topScreen,
        0,
        BgType_Text4bpp,
        BgSize_T_256x256,
        31,
        0,
        true,
        true
    );

    // Unterer Bildschirm
    consoleInit(
        &bottomScreen,
        0,
        BgType_Text4bpp,
        BgSize_T_256x256,
        31,
        0,
        false,
        true
    );

    consoleSelect(&topScreen);
    iprintf("\x1b[5;8HAETHERMON");
    iprintf("\x1b[7;3HDIE LEGENDEN VON AETHERIA");
    iprintf("\x1b[10;8HDEMO 0.1");
    iprintf("\x1b[15;5HOBERER BILDSCHIRM OK!");

    consoleSelect(&bottomScreen);
    iprintf("\x1b[5;5HAETHERMON");
    iprintf("\x1b[8;3HDEMO TEST 0.1");
    iprintf("\x1b[12;3HUNTERER BILDSCHIRM OK!");

    while (1)
    {
        swiWaitForVBlank();
    }

    return 0;
}
