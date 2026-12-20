// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Targeta69260, Ownera69260, Functiona6dba0, Functiona69260: GUESS(low) STANDIN
#pragma once

struct Targeta69260;

struct Ownera69260
{
    unsigned char unk00[8];  // 00
    Targeta69260* unk08;       // 08
};

bool Functiona6dba0(Targeta69260* a_target);

bool Functiona69260(const Ownera69260* a_self);  // compared: 0xa69260
