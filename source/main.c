#include <nds.h>
#include <stdio.h>

PrintConsole topScreen;
PrintConsole bottomScreen;

int main(void)
{
    // Bildschirmmodi einstellen
    videoSetMode(MODE_0_2D);
    videoSetModeSub(MODE_0_2D);

    // Videospeicher zuweisen
    vramSetBankA(VRAM_A_MAIN_BG);
    vramSetBankC(VRAM_C_SUB_BG);

    // Oberen Bildschirm initialisieren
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

    // Unteren Bildschirm initialisieren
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

    // Oberen Bildschirm beschreiben
    consoleSelect(&topScreen);

    iprintf("\x1b[3;8H********************************");
    iprintf("\x1b[5;10HAETHERMON");
    iprintf("\x1b[7;3HDIE LEGENDEN VON AETHERIA");
    iprintf("\x1b[10;8HDEMO VERSION 0.1");
    iprintf("\x1b[14;5HOBERER BILDSCHIRM OK");
    iprintf("\x1b[17;8H********************************");

    // Unteren Bildschirm beschreiben
    consoleSelect(&bottomScreen);

    iprintf("\x1b[3;8H********************************");
    iprintf("\x1b[5;8HAETHERMON");
    iprintf("\x1b[8;5HNINTENDO DS DEMO");
    iprintf("\x1b[11;5HBILDSCHIRMTEST");
    iprintf("\x1b[14;5HUNTERER BILDSCHIRM OK");
    iprintf("\x1b[17;8H********************************");

    // Hauptschleife
    while (1)
    {
        scanKeys();
        swiWaitForVBlank();
    }

    return 0;
}
