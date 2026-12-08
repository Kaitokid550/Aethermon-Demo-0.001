
#include <nds.h>

int main(void)
{
    videoSetMode(MODE_0_2D);
    videoSetModeSub(MODE_0_2D);

    consoleDemoInit();

    while (1)
    {
        swiWaitForVBlank();
    }

    return 0;
}
