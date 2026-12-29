// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bscore/BSStringT_630bb0.h, bscore/BSString_10d710.h, bssystem/MarketplaceDownload_1293b10.h, unmapped/buffers/CheckedCopy1296c70.h, unmapped/support/FreeFunction_125b000.h and unmapped/support/IdTextPair_97f40.h, community declarations, CrashLogger PDB names, sibling names and symbol-file names and the public Fallout 4 and New Vegas siblings, as labelled there).
// Code origin: written from the pinned image listing, except the body listed under Adapted bodies; the merged header it was taken from, bscore/BSStringT_630bb0.h, stands under the licence line below, so it keeps it here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSString::Set, after BSStringT::Set in the merged bscore/BSStringT_630bb0.h, for the class of bscore/BSString_10d710.h and with the other bounded copy
// BSString, Set, _data, _size, _capacity, BSPlatform, BSBNETFile, Download, Function1292e50, unk08, unk18, unk40, unk58, unk68, unk70, MarketplaceDownload, CheckedCopy1296c70, Copy, Function125b000, IdText_97f40, Functionce80e0: from bscore/BSString_10d710.h, bssystem/MarketplaceDownload_1293b10.h, unmapped/support/IdTextPair_97f40.h, unmapped/buffers/CheckedCopy1296c70.h and unmapped/support/FreeFunction_125b000.h, labelled there
// AllocateBlock630bb0, ClampLength630bb0, Smaller630bb0, BufferRelease_5865d0, Function10c1d0: from bscore/BSStringT_630bb0.h and the headers it includes, labelled there
// a_text, a_length, length, limit, size, old, release: GUESS(low); named as in the merged bscore/BSStringT_630bb0.h
#pragma once

#include <string.h>

#include "bscore/BSStringT_630bb0.h"
#include "bscore/BSString_10d710.h"
#include "bssystem/MarketplaceDownload_1293b10.h"
#include "unmapped/buffers/CheckedCopy1296c70.h"
#include "unmapped/support/FreeFunction_125b000.h"
#include "unmapped/support/IdTextPair_97f40.h"

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one; a_length
// limits the number of characters when it is not zero.
// Returns whether length, the number of characters to copy, is not zero.
// The functions of the online services have a bounded copy of their own, CheckedCopy1296c70::Copy, where the rest of the game has Function10c240.
// BUG: original does not handle a failed allocation: the old block is not given back, and length wraps around, so that the result is true.
// BUG: original does not handle an a_length of 0xFFFFFFFF: size wraps around to zero, and length to 0xFFFFFFFF.
inline bool BSString::Set(const char* a_text, std::uint32_t a_length)
{
    std::uint32_t       length = a_text ? static_cast<std::uint32_t>(strlen(a_text)) : 0;
    const std::uint32_t limit = a_length ? a_length : length;
    std::uint32_t       size = limit + 1;
    char* const         old = _data;
    if (size > _capacity) {
        _capacity = ClampLength630bb0(AllocateBlock630bb0(size, _data));
        size = Smaller630bb0<std::uint32_t>(size, _capacity);
    }
    if (size <= length) {
        length = size - 1;
    }
    if (_data) {
        if (a_text) {
            if (_capacity >= 1) {  // false when the noted size is zero, although there is a block
                // Function10c1d0 is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to the other copy.
                if (_data > a_text && _data <= a_text + length) {
                    Function10c1d0(_data, _capacity, a_text, length);
                } else if (_data != a_text) {
                    CheckedCopy1296c70::Copy(_data, _capacity, a_text, length);
                }
                _data[length] = 0;
                _size = ClampLength630bb0(length);
            } else {
                _size = 0;
            }
        } else if (size) {  // zero only when a_length is 0xFFFFFFFF and the sum above wrapped around
            _data[0] = 0;
            _size = 0;
        } else {
            _data = nullptr;
            _size = 0;
            _capacity = 0;
        }
        if (old != _data && old) {
            // NOTE: original gives the old block back through a scope object, as the merged string of 0x5865d0 does.
            const BufferRelease_5865d0 release(old);
        }
    }
    return length != 0;
}
