// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Settings_1186af0, unk00, unk08, unk10, unk18, unk20, unk28, flags, unk38, unk40, unk50, unk58, unk60, unk64, unk70, unk74: GUESS(low) STANDIN; names inferred from use
#pragma once

struct Settings_1186af0
{
    Settings_1186af0();

    void* unk00;
    void* unk08;
    bool unk10;
    void* unk18;
    void* unk20;
    unsigned unk28;
    unsigned long long flags;
    unsigned unk38;
    void* unk40[2]{};
    unsigned long long unk50;
    void* unk58;
    unsigned short unk60;
    unsigned unk64[3];
    unsigned unk70;
    unsigned unk74[5]{};
};
