// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; bscore/BSString_10d710.h, bscore/BSTArray_ce0a20.h, bscore/BSUserContent_584ba0.h and unmapped/support/ContentInfo15bda90_15bda90.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x58b1d0 FillContentInfo
// CI hash: 0x58b1d0 ?FillContentInfo@@YAXAEBVBSUserContent@BSPlatform@@AEAVContentView58b1d0@@@Z
#include "FreeFunction_58b1d0.h"

#include <cstring>

// Fills in what the Creations menu shows about one piece of content.
void FillContentInfo(const BSPlatform::BSUserContent& a_content, ContentView58b1d0& a_info)
{
    std::string plain;
    std::string title;
    Function15c0870(a_content.unk08.c_str(), plain);
    Function15c0520(plain, title);
    a_info.Function15bda60(title.c_str());
    a_info.Function15bda30(a_content.unk18.c_str());
    a_info.Function15bda00(a_content.unk38.c_str());
    a_info.Function15bd940(a_content.GetRating());
    a_info.Function15bd910(a_content.GetRatingCount());
    a_info.Function15bd7b0(a_content.GetUnk180());
    a_info.Function15bd7a0(a_content.GetUnk188());
    a_info.Function15bd8f0(a_content.GetFavorites());
    a_info.Function15bd8c0(a_content.GetUnk10C());
    a_info.Function15bd960(a_content.unk98);
    a_info.Function15bd8b0(a_content.GetUnk10F());
    a_info.Function15bd7d0(a_content.GetUnk112());
    ContentList58b1d0<ContentTag58b1d0> tags;
    Function125d8d0(a_content, tags);
    for (std::uint32_t i = 0; i < tags.QSize(); ++i) {
        a_info.Function15bd630(tags[i].text.c_str());
        if (_stricmp(tags[i].key.c_str(), g_workInProgress18f1628) == 0) {
            a_info.Function15bd790(true);
        }
    }
    a_info.Function15bd8e0(a_content.GetUnk104());
    a_info.Function15bd8d0(a_content.unk258.unk40 > 0 ? a_content.GetUnk105() : a_content.GetUnk104());
    if (a_content.unk258.unk00) {
        a_info.Function15bd9d0(a_content.unk258.unk28);
        a_info.Function15bd9c0(static_cast<std::uint32_t>(a_content.unk258.unk48));
        a_info.Function15bd950(static_cast<std::uint32_t>(a_content.unk258.unk40));
    }
    const BSPlatform::TextPairKey key(a_content.GetKey());
    std::string path;
    const std::uint32_t pictures = a_content.unk1B0.QSize();
    for (std::uint32_t i = 0; i < pictures; ++i) {
        Function58a840(key, static_cast<char>(i), path);
        a_info.Function15bd4e0(path.c_str());
    }
    const std::shared_ptr<void> preview = a_content.unk190;
    if ((preview && static_cast<const TextCheck58b1d0*>(preview.get())->IsReady()) || pictures) {
        Function58a840(key, 'P', path);
        a_info.Function15bd590(path.c_str());
    }
    const std::shared_ptr<void> banner = a_content.unk1A0;
    if (banner && static_cast<const TextCheck58b1d0*>(banner.get())->IsReady()) {
        Function58a840(key, 'B', path);
        a_info.Function15bd560(path.c_str());
    }
    if (!a_content.unk258.unk01) {
        if (Function6081b0(g_installedContentSingleton, a_content.GetKey())) {
            a_info.Function15bd8a0(true);
            {
                const ContentVersion58b1d0 installed = g_object21a36f8->Functiona68d70(a_content.GetKey());
                a_info.Function15bd870(Functionce8260(ContentVersion58b1d0(a_content.unk98), installed));
            }
            a_info.Function15bcd00();
        } else {
            a_info.Function15bd8a0(false);
            a_info.Function15bcd00();
        }
    } else {
        ContentList58b1d0<BSPlatform::TextPairKey> needed;
        Function125df30(a_content, needed);
        // NOTE: original quirk: the loop ends at the first missing content, and nothing uses what it found.
        for (auto it = needed.Begin(); it != needed.End(); ++it) {
            if (!Function6081b0(g_installedContentSingleton, *it)) {
                break;
            }
        }
        ContentList58b1d0<BSPlatform::TextPairKey> dependencies;
        Function125df30(a_content, dependencies);
        a_info.Function15bcd20(dependencies);
    }
    a_info.unk0E8 = a_content.unk258.unk01;
    a_info.Function15bd860(g_object21a36f8->Functiona69070(a_content.GetKey()) && !g_object21a36f8->Functiona691e0(a_content.GetKey()));
    a_info.Function15bd840(a_content.GetUnk101());
    a_info.Function15bd7c0(a_content.GetFileSize());
    if (const std::uint64_t size = g_object21a36f8->Functiona68f30(a_content.GetKey())) {
        a_info.Function15bd7c0(size);
    }
    a_info.Function15bd900(a_content.GetUnk10B());
    a_info.Function15bd9e0(a_content.GetUnk106());
    a_info.Function15bd9f0(a_content.GetUnk107());
    bool isOwned = a_content.GetUnk108();
    if (!isOwned) {
        isOwned = Function604670(a_content.GetKey(), a_content.GetUnkF8());
    }
    a_info.unk0E5 = isOwned;
    if (isOwned && !a_info.unk0DB && a_info.unk0C8 == 0) {
        a_info.Function15bd8d0(true);
    }
}
