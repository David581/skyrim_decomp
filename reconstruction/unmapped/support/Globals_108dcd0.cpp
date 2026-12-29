// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkAvoidBox::Func15_140DE6C30.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00e20000_o2.cpp:2144
// 0x108dcd0 hkAvoidBox::Func15_140DE6C30
// CI hash: 0x108dcd0 ?Func15_140DE6C30@hkAvoidBox@@QEAAXXZ
#include "Globals_108dcd0.h"

// Calls the virtual slot once for every index below the count.
void hkAvoidBox::Func15_140DE6C30()
{
    const int count = m_count;
    for (int i = 0; i < count; ++i) {
        s38(i);
    }
}
