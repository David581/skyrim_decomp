// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included bscore/BSStringT_10d710.h, bscore/BSUserContent_584ba0.h, skyrim/interface/ContentMenu_5741b0.h, skyrim/interface/FreeFunction_5b17e0.h and skyrim/interface/FreeFunction_5b1cd0.h, community declarations, CrashLogger PDB names, sibling game code, sibling decompilation code and symbol names).
// Code origin: written from the pinned image listing, except the bodies of the header that are listed under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x5b5ff0 Function5b5ff0
// CI hash: 0x5b5ff0 ?Function5b5ff0@@YAXV?$shared_ptr@UContentResponse5b5ff0@@@std@@AEA_N@Z
// entry, text, version, contentId, neededContent, neededNames, needed, neededId, neededEntry, request, neededDlc, neededDlcIds, id, pictureCount, images, image, textureName, i, picture: GUESS(low)
// Adapted bodies: in the header, PrintedText5b5ff0::VPrint and PrintedText5b5ff0::Format, after the merged bscore/BSString_60b4f0.h; PrintedText5b5ff0::Release, after the merged unmapped/support/Request610c00_610c00.h; ContentArray5b5ff0::Release, after the merged bscore/BSTArray_ce0cb0.h
#include "FreeFunction_5b5ff0.h"

// Completes the script entry of a piece of user content with what the service has answered: the long texts, the counts, the
// names of the content it needs and its pictures. Then a function of the script is called with the changed entry.
void Function5b5ff0(std::shared_ptr<ContentResponse5b5ff0> a_response, bool& a_accepted)
{
    if (a_response->result == 0) {
        GFxValue entry;
        g_contentMenu3211220.Function5702b0(a_response->name.c_str(), &entry);
        if (!entry.IsUndefined()) {
            const BSPlatform::BSUserContent& content = a_response->content;
            GFxValue text;
            Function116f100(g_modManagerMovie32111a8.get(), text, content.unk18.c_str());
            entry.SetMember(g_string18f48f0, text);
            entry.SetMember(g_string18f4798, GFxValue(content.downloads));
            entry.SetMember(g_string18f47a8, GFxValue(content.favorites));
            const std::uint32_t version = content.unk98.number;
            Function116f100(g_modManagerMovie32111a8.get(), text, content.Function125e450(version - 1));
            entry.SetMember(g_string18f4900, text);
            g_contentMenu3211220.Function572cc0(content, &entry);

            // The names of the content that this one needs. What the menu does not know yet is asked for.
            ContentArray5b5ff0<BSPlatform::TextPairKey> neededContent(16);
            Function125dd10(content, neededContent);
            GFxValue neededNames;
            GetEmptyArray(entry, g_string18f4910, neededNames);
            for (auto needed = neededContent.Begin(); needed != neededContent.End(); ++needed) {
                GFxValue neededId;
                Function116f100(g_modManagerMovie32111a8.get(), neededId, (*needed).second.c_str());
                GFxValue neededEntry;
                if (g_contentMenu3211220.Function5702b0(neededId.GetString(), &neededEntry)) {
                    GFxValue name;
                    neededEntry.GetMember(g_string18eecd4, &name);
                    neededNames.PushBack(name);
                } else {
                    const std::int64_t request = g_bnetRequester5b5ff0->Function5f4ee0(kContentRequest5b5ff0, neededId.GetString(), false);
                    if (request != kNoRequest5b5ff0) {
                        g_bnetRequester5b5ff0->Function5f5fe0(request, content.unkD0.second.c_str());
                    }
                }
            }
            entry.SetMember(g_string18f4910, neededNames);

            ContentArray5b5ff0<std::int32_t> neededDlc(4);
            Function125dee0(content, neededDlc);
            GFxValue neededDlcIds;
            GetEmptyArray(entry, g_string18f4928, neededDlcIds);
            for (auto id = neededDlc.Begin(); id != neededDlc.End(); ++id) {
                neededDlcIds.PushBack(GFxValue(static_cast<double>(*id)));
            }
            entry.SetMember(g_string18f4928, neededDlcIds);

            const std::uint32_t pictureCount = content.unk1B0.QSize();
            if (pictureCount != 0) {
                GFxValue contentId;
                GFxValue images;
                GFxValue image;
                GFxValue textureName;
                GetEmptyArray(entry, g_string18eef18, images);
                entry.GetMember(g_string18eee40, &contentId);
                for (std::uint32_t i = 0; i < pictureCount; ++i) {
                    const std::shared_ptr<BSPlatform::ContentObject1B0> picture = content.Function125dfb0(i);
                    if (picture && picture->unk08 != 0) {
                        PrintedText5b5ff0 name;
                        g_modManagerMovie32111a8->CreateObject(&image);
                        name.Format(g_string18f4938, contentId.GetString(), i);
                        Function116f100(g_modManagerMovie32111a8.get(), textureName, name.QString());
                        image.SetMember(g_string18eeed8, textureName);
                        g_contentMenu3211220.Function570fa0(content, i, &image);
                        g_contentMenu3211220.Function5710a0(&image, contentId.GetString());
                        images.PushBack(image);
                    }
                }
                if (images.GetArraySize() == 0) {
                    images.SetNull();
                }
                entry.SetMember(g_string18eef18, images);
            }
            g_value32111b0.Invoke(g_string18eef00, nullptr, &entry, 1);
        }
    } else if (!Function591b80(a_response->result)) {
        a_accepted = false;
    }
}
