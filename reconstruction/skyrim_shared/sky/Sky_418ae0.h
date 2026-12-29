// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the merged units skyrim_shared/sky/Moon_40e8b0.h and Clouds_40d030, which name a Fallout 4 sibling source).
// Code origin: original reconstruction from the pinned image listing; the texture lines follow the merged skyrim_shared/sky/Clouds_40d030.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_3_f4.cpp:494 resembles BSTObjectArena::Add (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sky, TESClimate, Clouds, Moon, SkyObject, Sun: STANDIN EXE_RTTI; partial views
// BSFixedString, TESTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTObjectArena, AllocateEntry, Add: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view, the names of the merged skyrim_shared/sky/Moon_40e8b0.h
// BSTObjectArenaHeapAlloc: GUESS(low); as in the merged skyrim_shared/sky/Clouds_40d030.h
// currentClimate, sun, clouds, masser, mode, flags, Mode, kNone, kInterior, kSkyDomeOnly, kFull, kTotal, skyObjects, SkyObjects, kSun, kSunGlare, textureName, c_str, a_rhs, a_out, a_sky: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasValue, GetDefaultPath, GetMaxAllowedSize, GetAsNormalFile: CRASHLOGGER_PDB(59818@2026.10.24)
// Clouds::QueueTextures: GUESS(low); as in the merged skyrim_shared/sky/Clouds_40d030.h
// Moon::Function40e8b0: GUESS(low); as in the merged skyrim_shared/sky/Moon_40e8b0.h
// Sky::Function418ae0, QueueTexturePath, a_texture, a_textures, a_text, a_source, TextureQueue, kMoonShadowPath, kUnkFlag6, unk2A8, path, the other unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// A pooled string: equal strings share their characters.
class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);    // callee at 0xeb0f90
    BSFixedString(const BSFixedString& a_rhs);     // callee at 0xeb1090
    ~BSFixedString();                              // callee at 0xeb1100
    BSFixedString& operator=(const char* a_text);  // callee at 0xeb1120

    std::uint32_t HasValue() const;  // callee at 0xeb1380; gives back a number, which is zero for the empty text
    const char*   c_str() const { return _data; }

    const char* _data;  // 00
};

class BSTObjectArenaHeapAlloc;

// A queue that keeps its elements in linked pages. Partial view: only the adding is declared.
template <class T, class Allocator, std::uint32_t N>
class BSTObjectArena
{
public:
    // Takes the place for one more element.
    T* AllocateEntry();  // callee at 0x419f10

    // Builds one element at the end from a value that T can be made of.
    template <class Source>
    void Add(const Source& a_source)
    {
        new (AllocateEntry()) T(a_source);
    }
};

using TextureQueue = BSTObjectArena<BSFixedString, BSTObjectArenaHeapAlloc, 32>;

class TESTexture
{
public:
    virtual ~TESTexture();                                   // 00
    virtual void InitializeDataComponent();                  // 01
    virtual void ClearDataComponent();                       // 02
    virtual void CopyComponent();                            // 03
    virtual std::uint32_t GetMaxAllowedSize();               // 04
    virtual const char* GetAsNormalFile(void* a_out) const;  // 05
    virtual const char* GetDefaultPath() const;              // 06

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// Partial view: its table is part of unk00.
class TESClimate
{
public:
    struct SkyObjects
    {
        enum SkyObject
        {
            kSun,
            kSunGlare,

            kTotal
        };
    };

    std::uint8_t unk00[0x58];                     // 00
    TESTexture   skyObjects[SkyObjects::kTotal];  // 58
};
static_assert(offsetof(TESClimate, skyObjects) == 0x58, "TESClimate::skyObjects offset");

class Sky;
class Sun;

class Clouds
{
public:
    void QueueTextures(Sky* a_sky, TextureQueue& a_textures);  // callee at 0x40d030
};

class Moon
{
public:
    void Function40e8b0(const Sky* a_sky, TextureQueue& a_textures);  // callee at 0x40e8b0
};

extern const char kMoonShadowPath[];  // data at 0x1868878, the path of the texture that shades the moons

// Partial view: its table is part of unk000.
class Sky
{
public:
    enum class Mode : std::uint32_t
    {
        kNone = 0,
        kInterior,
        kSkyDomeOnly,
        kFull,

        kTotal
    };

    static constexpr std::uint32_t kUnkFlag6 = 1 << 6;

    void Function418ae0(TextureQueue& a_textures);  // compared: 0x418ae0

    std::uint8_t  unk000[0x40];    // 000
    TESClimate*   currentClimate;  // 040
    std::uint8_t  unk048[0x38];    // 048
    Sun*          sun;             // 080
    Clouds*       clouds;          // 088
    Moon*         masser;          // 090
    std::uint8_t  unk098[0x124];   // 098
    Mode          mode;            // 1BC
    std::uint8_t  unk1C0[0x1C];    // 1C0
    std::uint32_t flags;           // 1DC
    std::uint8_t  unk1E0[0xC8];    // 1E0
    std::uint32_t unk2A8;          // 2A8
};
static_assert(offsetof(Sky, sun) == 0x80, "Sky::sun offset");
static_assert(offsetof(Sky, mode) == 0x1BC, "Sky::mode offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");
static_assert(offsetof(Sky, unk2A8) == 0x2A8, "Sky::unk2A8 offset");
