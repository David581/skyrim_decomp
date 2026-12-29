// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; bscore/BSString_10d710.h, bscore/BSTArray_ce0a20.h, bscore/BSUserContent_584ba0.h and unmapped/support/ContentInfo15bda90_15bda90.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InstalledContent: CRASHLOGGER_PDB(59818@2026.10.24)
// ContentView58b1d0, ContentVersion58b1d0, ContentTag58b1d0, ContentList58b1d0, TextCheck58b1d0, Objecta69f30: GUESS(low) STANDIN; named by what is done with them
// FillContentInfo, FreeBlock, IsReady, Clear, a_content, a_info, Function15bcd00, Function15bcd20, Function15bd4e0, Function15bd560, Function15bd590, Function15bd630, Function15bd790, Function15bd7a0, Function15bd7b0, Function15bd7c0, Function15bd7d0, Function15bd840, Function15bd860, Function15bd870, Function15bd8a0, Function15bd8b0, Function15bd8c0, Function15bd8d0, Function15bd8e0, Function15bd8f0, Function15bd900, Function15bd910, Function15bd940, Function15bd950, Function15bd960, Function15bd9c0, Function15bd9d0, Function15bd9e0, Function15bd9f0, Function15bda00, Function15bda30, Function15bda60, Function58a840, Function604670, Function125d8d0, Function125df30, Function15c0520, Function15c0870, Functionce8260, Functiona68d70, Functiona68f30, Functiona69070, Functiona691e0, g_object21a36f8, g_installedContentSingleton, Function6081b0, g_workInProgress18f1628, key, text, a_array, a_favorites, a_id, a_isInstalled, a_isNewer, a_isWorkInProgress, a_kind, a_left, a_needed, a_other, a_owner, a_path, a_rating, a_ratingCount, a_result, a_right, a_size, a_source, a_tag, a_tags, a_text, a_value, banner, dependencies, i, installed, isOwned, it, items, needed, path, pictures, plain, preview, size, tags, title: GUESS(low)
// BSString, c_str: from bscore/BSString_10d710.h, labelled there
// BSTArray, BSTArrayHeapAllocator, Begin, End, QItems, QSize, iSize: from bscore/BSTArray_ce0a20.h, labelled there
// BSPlatform, BSUserContent, GetFavorites, GetFileSize, GetKey, GetRating, GetRatingCount, GetUnk101, GetUnk104, GetUnk105, GetUnk106, GetUnk107, GetUnk108, GetUnk10B, GetUnk10C, GetUnk10F, GetUnk112, GetUnk180, GetUnk188, GetUnkF8, NumberedText, TextPair, TextPairKey: from bscore/BSUserContent_584ba0.h, labelled there
// ContentInfo15bda90: from unmapped/support/ContentInfo15bda90_15bda90.h, labelled there
#pragma once
#include <cstdint>
#include <memory>
#include <string>

#include "bscore/BSString_10d710.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSUserContent_584ba0.h"
#include "unmapped/support/ContentInfo15bda90_15bda90.h"

// Copies the id of a piece of content.
// inline: the included header only declares it; FillContentInfo contains it, and its separate copy is at 0x584b00.
inline BSPlatform::TextPairKey::TextPairKey(const TextPairKey& a_other) : TextPair(a_other) {}

// The version of one piece of content.
struct ContentVersion58b1d0 : BSPlatform::NumberedText
{
    // Copies the number and its text.
    ContentVersion58b1d0(const BSPlatform::NumberedText& a_source) : BSPlatform::NumberedText(a_source) {}
    ~ContentVersion58b1d0();  // callee at 0xce7b10, declared only
};

// One tag: the text it is known by and the text that is shown.
struct ContentTag58b1d0
{
    BSString key;   // 00
    BSString text;  // 10
};

// Gives the block of an array back.
void FreeBlock(BSTArrayHeapAllocator* a_array);  // callee at 0xce0ed0

// An array that ends its elements and gives its block back.
template <class T>
class ContentList58b1d0 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    ~ContentList58b1d0() { Clear(); }

    // Ends all elements and gives the block back.
    void Clear()
    {
        T* const items = this->QItems();
        if (items) {
            const std::uint32_t size = this->QSize();
            for (std::uint32_t i = 0; i < size; ++i) {
                items[i].~T();
            }
            FreeBlock(this);
            this->iSize = 0;
        }
    }
};

// What the Creations menu shows about one piece of content, with the functions that fill it in. The merged class has the members; the
// merged units of the functions declare one class for each of them.
class ContentView58b1d0 : public ContentInfo15bda90
{
public:
    void Function15bda60(const char* a_text);            // callee at 0x15bda60, the title
    void Function15bda30(const char* a_text);            // callee at 0x15bda30
    void Function15bda00(const char* a_text);            // callee at 0x15bda00
    void Function15bd940(float a_rating);                // callee at 0x15bd940
    void Function15bd910(std::int64_t a_ratingCount);    // callee at 0x15bd910
    void Function15bd7b0(std::uint64_t a_value);         // callee at 0x15bd7b0
    void Function15bd7a0(std::uint64_t a_value);         // callee at 0x15bd7a0
    void Function15bd8f0(std::int64_t a_favorites);      // callee at 0x15bd8f0
    void Function15bd8c0(bool a_value);                  // callee at 0x15bd8c0
    void Function15bd960(ContentVersion58b1d0 a_value);  // callee at 0x15bd960
    void Function15bd8b0(bool a_value);                  // callee at 0x15bd8b0
    void Function15bd7d0(bool a_value);                  // callee at 0x15bd7d0
    void Function15bd630(const char* a_tag);             // callee at 0x15bd630
    void Function15bd790(bool a_isWorkInProgress);       // callee at 0x15bd790
    void Function15bd8e0(bool a_value);                  // callee at 0x15bd8e0
    void Function15bd8d0(bool a_value);                  // callee at 0x15bd8d0
    void Function15bd9d0(bool a_value);                  // callee at 0x15bd9d0
    void Function15bd9c0(std::uint32_t a_value);         // callee at 0x15bd9c0
    void Function15bd950(std::uint32_t a_value);         // callee at 0x15bd950
    void Function15bd4e0(const char* a_path);            // callee at 0x15bd4e0, adds a picture
    void Function15bd590(const char* a_path);            // callee at 0x15bd590
    void Function15bd560(const char* a_path);            // callee at 0x15bd560
    void Function15bd8a0(bool a_isInstalled);            // callee at 0x15bd8a0
    void Function15bd870(bool a_isNewer);                // callee at 0x15bd870
    void Function15bcd00();                              // callee at 0x15bcd00
    void Function15bcd20(ContentList58b1d0<BSPlatform::TextPairKey>& a_needed);  // callee at 0x15bcd20
    void Function15bd860(bool a_value);                  // callee at 0x15bd860
    void Function15bd840(bool a_value);                  // callee at 0x15bd840
    void Function15bd7c0(std::uint64_t a_size);          // callee at 0x15bd7c0
    void Function15bd900(bool a_value);                  // callee at 0x15bd900
    void Function15bd9e0(bool a_value);                  // callee at 0x15bd9e0
    void Function15bd9f0(bool a_value);                  // callee at 0x15bd9f0
};

// What the two shared pointers of a content point to. guess: a picture, which can say whether it is there.
class TextCheck58b1d0
{
public:
    virtual bool IsReady() const;  // 00
};

class InstalledContent;
extern InstalledContent* g_installedContentSingleton;  // 0x3210eb0

// Presumably keeps what is known about the installed content.
class Objecta69f30
{
public:
    ContentVersion58b1d0 Functiona68d70(BSPlatform::TextPairKey a_id);  // callee at 0xa68d70
    std::uint64_t        Functiona68f30(BSPlatform::TextPairKey a_id);  // callee at 0xa68f30
    bool                 Functiona69070(BSPlatform::TextPairKey a_id);  // callee at 0xa69070
    bool                 Functiona691e0(BSPlatform::TextPairKey a_id);  // callee at 0xa691e0
};
extern Objecta69f30* g_object21a36f8;  // at 0x21a36f8

extern const char g_workInProgress18f1628[];  // external: 0x18f1628

// Tells whether the content with this id is installed.
bool Function6081b0(InstalledContent* a_owner, BSPlatform::TextPairKey a_id);  // callee at 0x6081b0
bool Function604670(const BSPlatform::TextPair& a_id, std::uint64_t a_value);  // callee at 0x604670
bool Functionce8260(const BSPlatform::NumberedText& a_left, const BSPlatform::NumberedText& a_right);  // callee at 0xce8260
// Writes the path of one picture of the content; a_kind is the number of the picture, or a letter for a special one.
void Function58a840(BSPlatform::TextPairKey a_id, char a_kind, std::string& a_path);  // callee at 0x58a840
// The tags of the content, and the ids of the content it needs.
void Function125d8d0(const BSPlatform::BSUserContent& a_content, ContentList58b1d0<ContentTag58b1d0>& a_tags);    // callee at 0x125d8d0
void Function125df30(const BSPlatform::BSUserContent& a_content, ContentList58b1d0<BSPlatform::TextPairKey>& a_needed);  // callee at 0x125df30
// guess: the two steps that turn a text into the one the menu shows.
void Function15c0870(const std::string& a_text, std::string& a_result);  // callee at 0x15c0870
void Function15c0520(const std::string& a_text, std::string& a_result);  // callee at 0x15c0520

// Fills in what the Creations menu shows about a piece of content.
void FillContentInfo(const BSPlatform::BSUserContent& a_content, ContentView58b1d0& a_info);  // compared: 0x58b1d0
