// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function762730, Binding762730, unk00, unk08, unk10, Bindings762730, unknown, first, second, third, reserved, g_bindings762730, g_manager762730, Default762730, Query762730: GUESS(low)
// BindingFor762730, a_code: GUESS(low)
#pragma once

// One binding; the function only passes its address on.
struct Binding762730 {
    unsigned long long unk00;  // 00
    unsigned long long unk08;  // 08
    unsigned long long unk10;  // 10
};

struct Bindings762730 {
    unsigned char unknown[0x78];
    Binding762730 first;
    Binding762730 third;
    unsigned char reserved[0x250 - 0xa8];
    Binding762730 second;
};

extern Bindings762730* g_bindings762730;
extern void* g_manager762730;
const Binding762730* Default762730();
bool Query762730(void* manager, const Binding762730* binding);

bool Function762730(unsigned code);
