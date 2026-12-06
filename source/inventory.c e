
#include <nds.h>
#include <stdio.h>
#include "inventory.h"

#define AETHERBALL_TYPES 5
#define INVENTORY_SIZE 20

typedef struct
{
    char name[24];
    int quantity;
} Item;

static Item inventory[INVENTORY_SIZE] =
{
    {"Aetherball", 99},
    {"Mystikball", 99},
    {"Runenball", 99},
    {"Sternenball", 99},
    {"Phonixsiegelball", 99}
};

void showInventory(void)
{
    consoleClear();

    iprintf("================================\n");
    iprintf("          INVENTAR\n");
    iprintf("================================\n\n");

    for (int i = 0; i < AETHERBALL_TYPES; i++)
    {
        iprintf("%s: %d\n",
            inventory[i].name,
            inventory[i].quantity);
    }

    iprintf("\nDruecke A zum Fortfahren.");

    while (1)
    {
        swiWaitForVBlank();
        scanKeys();

        if (keysDown() & KEY_A)
            break;
    }
}
