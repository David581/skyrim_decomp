// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x95ab50 MainMenu::Function95ab50
// CI hash: 0x95ab50 ?Function95ab50@MainMenu@@SAXXZ
// Adapted bodies: none
#include "MainMenu_95ab50.h"

// Owner kept as MainMenu from the file name: no CrashLogger class name or vtable ties this
// function to another class, so no other owner is assumed. Forwards the sub-object at offset
// offset 0xA8 of the menu singleton, a zero flag and the address of a tag to a helper.
void MainMenu::Function95ab50()
{
    return MenuHelper_116eaa0(&gMenuSingletonGuess->unkA8, 0, &gMenuTag);
}
