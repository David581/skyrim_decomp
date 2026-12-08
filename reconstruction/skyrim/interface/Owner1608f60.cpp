// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x160ab00 (skyrim/interface/UI_element2_160ab00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1608f60 Owner1608f60::Function1608f60
#include "Owner1608f60.h"

// guess: same compiled code as matched 0x160ab00 apart from relocated fields; its role here is not established.
void Owner1608f60::Function1608f60()
{
    if (enabled) {
        for (std::size_t i = 0; i < children.size(); ++i) {
            children[i]->Notify();
        }
    }
}
