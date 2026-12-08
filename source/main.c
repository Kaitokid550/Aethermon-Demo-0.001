
#include <nds.h>
#include <stdio.h>

int main(void)
{
    videoSetMode(MODE_0_2D);
    videoSetModeSub(MODE_0_2D);

    vramSetBankA(VRAM_A_MAIN_BG);
    vramSetBankC(VRAM_C_SUB_BG);

    consoleDemoInit();

    iprintf("\x1b[5;5HAETHERMON");
    iprintf("\x1b[7;3HDIE LEGENDEN VON AETHERIA");
    iprintf("\x1b[10;8HDEMO 0.1");
    iprintf("\x1b[15;5HGRAFIKTEST ERFOLGREICH?");

    while (1)
    {
        swiWaitForVBlank();
    }

    return 0;
}
