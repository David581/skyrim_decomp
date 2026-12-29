// Source exposure: mixed (community declarations through the included headers; sibling names; the pinned image listing).
// Code origin: the assignment follows BSStaticStringT::Set and CopyFrom in bscore/BSStaticStringT_2fc9e0.h (CC0-1.0); the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// _data, _size, _capacity: declared and labelled in BSStringT_3bacf0.h; CopyFrom order of copies: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function95ea10, Assign_95ea10, SoundHandle_95ea10, SoundFileID_95ea10, PathBuffer_95ea10, AudioManager_95ea10: GUESS(low) STANDIN; so is every other name here
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>

#include "BSStringT_3bacf0.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

// Replaces the text with a_length characters of a_text; the storage in the object is taken when more room is needed.
inline void Assign_95ea10(BSStringT_3bacf0& a_string, const char* a_text, std::uint32_t a_length)
{
    if (a_length + 1 > a_string._capacity) {
        a_string._data = a_string.buffer;
        a_string._capacity = sizeof(a_string.buffer);
    }

    if (a_string._data) {
        if (a_string._capacity >= 1) {
            // The source may overlap the storage.
            if (a_string._data > a_text && a_string._data <= a_text + a_length) {
                Function10c1d0(a_string._data, a_string._capacity, a_text, a_length);
            } else if (a_string._data != a_text) {
                Function10c240(a_string._data, a_string._capacity, a_text, a_length);
            }
            a_string._data[a_length] = 0;
            a_string._size = static_cast<std::uint16_t>(a_length);
        } else {
            a_string._size = 0;
        }
    }
}

// A handle to a sound of the audio manager.
struct SoundHandle_95ea10
{
    void FadeInPlay(std::uint16_t a_milliseconds);  // callee at 0xcc9940
    void Play();                                    // callee at 0xcc95d0

    std::uint32_t id;      // 00
    bool          unk04;   // 04
    std::uint32_t unk08;   // 08
};

// The name of a file, made from its path.
struct SoundFileID_95ea10
{
    explicit SoundFileID_95ea10(const char* a_path);  // callee at 0xed3e80

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// A path buffer and the text that the formatter returns.
struct PathBuffer_95ea10
{
    char        chars[0x108];  // 000
    const char* text;          // 108
};

struct AudioManager_95ea10
{
    static AudioManager_95ea10* GetSingleton_95ea10();  // callee at 0xcca610

    void BuildSound_95ea10(SoundHandle_95ea10& a_handle, const SoundFileID_95ea10& a_file, std::uint32_t a_flags,
        std::uint32_t a_priority, const char* a_name);  // callee at 0xccb170
};

// Puts the path below the folder prefix into the buffer and returns the text.
const char* FormatPath_95ea10(char* a_buffer, std::uint32_t a_size, const char* a_path, const char* a_prefix);  // callee at 0xecdeb0

extern bool               g_musicEnabled_95ea10;  // data at 0x3258209
extern std::uint32_t      g_playCount_95ea10;     // data at 0x325822c
extern std::uint16_t      g_fadeTime_95ea10;      // data at 0x3258228
extern BSStringT_3bacf0   g_musicPath_95ea10;     // data at 0x3258290
extern SoundHandle_95ea10 g_musicSound_95ea10;    // data at 0x20bb370

extern const char g_musicFolder_95ea10[13];  // data at 0x197b798
extern const char g_emptyText_95ea10[];      // data at 0x1b58020
extern const char g_townDay01_95ea10[];  // data at 0x197b7a8
extern const char g_townDay04_95ea10[];  // data at 0x197b7c8
extern const char g_format_95ea10[];     // data at 0x17f74c0
extern const char g_prefix_95ea10[];     // data at 0x1833c70

void Function95ea10();  // compared: 0x95ea10
