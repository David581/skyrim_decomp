// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdafc80 Objdafc80::Functiondafc80
// CI hash: 0xdafc80 ?Functiondafc80@Objdafc80@@QEAAXXZ
#include "Objdafc80.h"

// Releases the value and marks it empty.
void Objdafc80::Functiondafc80()
{
    Valuedafc80* const target = value;
    target->Release();
    target->type = 0;
}
