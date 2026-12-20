// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd995e0 GFxEditTextCharacter::Functiond995e0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxEditTextCharacter_d995e0.h"

void GFxEditTextCharacter::Functiond995e0(EntryList list)
{
    TextRunState run;
    for (std::uint32_t i = 0; i < list.count; ++i) {
        run.Functione02ee0(&list.data[i]);
    }
    ConsumeRun(&run);
}
