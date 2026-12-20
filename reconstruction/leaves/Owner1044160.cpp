// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis. Stamped as a twin of matched 0x1044130 (leaves/FieldQueries): source copied, names replaced by placeholders.
// 0x1044160 Owner1044160::Function1044160
// CI hash: 0x1044160 ?Function1044160@Owner1044160@@SAPEAEPEAE_K@Z
#include "Owner1044160.h"

// Use the first channel for out-of-range selections.
unsigned char* Owner1044160::Function1044160(unsigned char* channels, unsigned long long index)
{
    switch (index) {
    case 0:
        return channels;
    case 1:
        return channels + 1;
    case 2:
        return channels + 2;
    case 3:
        return channels + 3;
    default:
        return channels;
    }
}
