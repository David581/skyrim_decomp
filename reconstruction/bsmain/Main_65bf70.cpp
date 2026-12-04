// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x65bf70 Main::Function65bf70
// Adapted bodies: none
#include "Main_65bf70.h"

// Forwards the frame delta to four global systems in turn; the owner stays Main
// because nothing in the body touches the object itself.
void Main::Function65bf70(float a_delta)
{
    g_system3211948->Update(a_delta);
    g_systemB->Update(a_delta);
    g_systemC->Update(a_delta);
    return g_systemD->Update(a_delta);
}
