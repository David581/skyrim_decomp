// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x95f490 MenuControls::Function95f490
// CI hash: 0x95f490 ?Function95f490@MenuControls@@QEAAIPEAUMenuControlsArg@@@Z
// Adapted bodies: none
#include "MenuControls_95f490.h"

// If the argument's flag at 08 is set, sets the flag at 29 of the state object at 48; always returns 0.
std::uint32_t MenuControls::Function95f490(MenuControlsArg* a_arg)
{
    if (a_arg->flag08 != 0) {
        state48->flag29 = 1;
    }
    return 0;
}
