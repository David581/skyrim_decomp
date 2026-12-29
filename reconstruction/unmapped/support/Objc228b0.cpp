// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc228b0 Objc228b0::Functionc228b0
// CI hash: 0xc228b0 ?Functionc228b0@Objc228b0@@QEBAXAEAPEAUCommandc228b0@@PEAXE@Z
// Adapted bodies: none.
#include "Objc228b0.h"

// Writes one entry about a_subject at the cursor and moves the cursor behind it.
void Objc228b0::Functionc228b0(Commandc228b0*& a_cursor, void* a_subject, std::uint8_t a_option) const
{
    Commandc228b0* command = a_cursor;
    command->Fill(a_option, a_subject, unk70, unk88, unk8C);
    a_cursor = command + 1;
}
