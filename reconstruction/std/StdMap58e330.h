// Source exposure: binary-analysis (the pinned image and this project's StdMapa79c70 and StdMap12b3030).
// Code origin: revised this project's StdMap58e330 element declaration following StdMapa79c70.
// StdMap58e330, unk00, unk04, unk08, unk0C, unk10: GUESS(low) STANDIN
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <map>

// The tree's capacity limit implies a 72-byte node. After the links and flags,
// 40 bytes remain for the pair. The equal split and the field types are guesses.
struct StdMap58e330
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};
