// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// KeyQueue_ded5d0, Key_ded5d0, Append, kCapacity, kCharacter, kSpecial, events, write, count, character, code, kind, ascii, special, unk00, unk06, unk0E, Ring, ring, read: GUESS(low) STANDIN; names inferred from use
#pragma once

struct Key_ded5d0
{
    unsigned character;
    unsigned short code;
    unsigned short unk06;
    int kind;
    unsigned char ascii;
    unsigned char special;
    unsigned short unk0E;
};

struct KeyQueue_ded5d0
{
    void Append(unsigned character);

    static constexpr unsigned kCapacity = 100;
    unsigned char unk00[0x18];
    struct Ring
    {
        Key_ded5d0 events[kCapacity];
        unsigned write;
        unsigned read;
        unsigned count;

        void Append(unsigned character);
    } ring;
};
