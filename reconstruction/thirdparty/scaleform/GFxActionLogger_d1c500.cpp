// Source exposure: mixed (community headers; sibling symbol map names through merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1c500 GFxActionLogger::GFxActionLogger
// Adapted bodies: none
#include "GFxActionLogger_d1c500.h"

// The two characters that end a folder in a path, given by their numbers.
static constexpr char kSlash = 47;
static constexpr char kBackslash = 92;

// Takes the movie's logging options and log for the script of a_target; a_scriptName names the file the script came from.
GFxActionLogger::GFxActionLogger(GFxASCharacter* a_target, const char* a_scriptName)
{
    GFxMovieRoot* root = a_target->GetMovieRoot();
    verboseAction = root->verboseAction;
    verboseActionErrors = !root->suppressActionErrors;
    scriptName = a_scriptName;
    if (!a_scriptName) {
        addScriptName = false;
    } else {
        ChooseAddScriptName(*this, *root, root->GetMovieDef()->GetFileURL(), scriptName);
    }

    if (!root->IsLogRefreshSuppressed()) {
        root->cachedLog = root->GetLog();
    }
    log = root->cachedLog.get();

    // Without the long form only the last part of the file name is added.
    if (addScriptName && !root->HasLongFilenames()) {
        for (std::int64_t i = std::strlen(a_scriptName); i > 0; --i) {
            if (scriptName[i] == kSlash || scriptName[i] == kBackslash) {
                scriptName = scriptName + i + 1;
                break;
            }
        }
    }
}
