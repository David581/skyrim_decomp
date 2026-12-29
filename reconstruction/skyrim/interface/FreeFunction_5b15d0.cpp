// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; what the included headers draw on, labelled there).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b15d0 Function5b15d0
// CI hash: 0x5b15d0 ?Function5b15d0@@YAXPEAVGFxValue@@@Z
// Adapted bodies: none
// GetModCount, GetModLimit, IsLimitShown, a_modCount, a_modLimit, modCount, modLimit, limitShown, addedFiles, node, kInstallLimit: GUESS(low)
#include "FreeFunction_5b15d0.h"

namespace
{
// The limit of installed mods; the largest number of 32 bits.
constexpr double kInstallLimit = 4294967295.0;

// guess: the number of mods. Either a stored number of downloads, or the number of plugin files that are not official ones,
// less one when there are any.
inline double GetModCount()
{
    if (g_showDownload20b4278.data.b) {
        return g_downloadCount3211194;
    }
    std::uint32_t addedFiles = 0;
    for (const SimpleListNode<TESFile*>* node = &g_dataHandler219ded8->files; node && (node->next || node->item); node = node->next) {
        if (!Function159a260(node->item->fileName)) {
            ++addedFiles;
        }
    }
    if (addedFiles > 0) {
        --addedFiles;
    }
    return addedFiles;
}

// guess: the number of mods there can be.
inline double GetModLimit()
{
    return g_showDownload20b4278.data.b ? Function6496b0() : kInstallLimit;
}

// Whether the limit is shown: always when downloads are counted, otherwise once enough of it is used.
inline bool IsLimitShown(double a_modCount, double a_modLimit)
{
    if (g_showDownload20b4278.data.b) {
        return true;
    }
    return a_modCount / a_modLimit >= g_limitThreshold20b4788.data.f;
}
}  // namespace

// Tells the script object how many mods there are and how many there can be, when that is to be shown, and whether it is.
void Function5b15d0(GFxValue* a_target)
{
    bool limitShown = false;
    if (a_target) {
        const double modCount = GetModCount();
        const double modLimit = GetModLimit();
        limitShown = IsLimitShown(modCount, modLimit);
        if (limitShown) {
            a_target->SetMember(g_string18f46e0, GFxValue(modCount));
            a_target->SetMember(g_string18f46f0, GFxValue(modLimit));
        }
    }
    // BUG: original writes to the object here even when there is none
    a_target->SetMember(g_string18f4700, GFxValue(limitShown));
}
