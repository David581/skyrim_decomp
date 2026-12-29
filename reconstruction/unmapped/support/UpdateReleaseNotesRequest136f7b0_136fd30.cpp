// Source exposure: mixed (pinned image and the community and sibling declarations through UpdateReleaseNotesRequest136f7b0.h).
// Code origin: original reconstruction from the pinned image, using the existing request declaration.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x136fd30 UpdateReleaseNotesRequest136f7b0::WriteBody
// CI hash: 0x136fd30 ?WriteBody@UpdateReleaseNotesRequest136f7b0@@QEAAXAEBUReleaseNotesParams136f7b0@@@Z
// Adapted bodies: none.
#include "UpdateReleaseNotesRequest136f7b0_136fd30.h"

// Writes only the supplied fields of a release note, converting platform identifiers to names.
void UpdateReleaseNotesRequest136f7b0::WriteBody(const ReleaseNotesParams136f7b0& a_params)
{
    result.BeginObject();
    if (a_params.text.hasValue) {
        result.Add(g_noteText136fd30, a_params.text.value.Get());
    }
    const auto& platforms = a_params.platforms;
    if (platforms.hasValue) {
        result.BeginArray(g_notePlatforms136fd30);
        for (auto it = platforms.value.begin(); it != platforms.value.end(); ++it) {
            const char* name = GetPlatformName(*it);
            result.Separate();
            result.Append(ValueText(name).Get());
        }
        result.EndArray();
    }
    if (a_params.version.hasValue) {
        result.Add(g_noteVersion136fd30, a_params.version.value.Get());
    }
    if (a_params.language.hasValue) {
        result.Add(g_noteLanguage136fd30, GetLanguageName(a_params.language.value));
    }
    result.EndObject();
}
