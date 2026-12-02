// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x959290 MainMenu::Function959290
// CI hash: 0x959290 ?Function959290@MainMenu@@QEAAXXZ
// Adapted bodies: none
#include "MainMenu_959290.h"

// Queries a service vtable check, optionally runs Main::Function65b480(false), and tail-calls Target959290::Finish.
void MainMenu::Function959290()
{
    if (GetService959290()->CheckReady())
    {
        mainSingleton959290->Function65b480(false);
    }
    targetSingleton959290->Finish();
}
