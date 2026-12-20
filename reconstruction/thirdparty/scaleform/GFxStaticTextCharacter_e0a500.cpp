// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe0a500 GFxStaticTextCharacter::Functione0a500
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxStaticTextCharacter_e0a500.h"

void GFxStaticTextCharacter::Functione0a500(EntryList list)
{
    TextRunState run;
    for (std::uint32_t i = 0; i < list.count; ++i) {
        run.Functione02ee0(&list.data[i]);
    }
    ConsumeRun(&run);
}
