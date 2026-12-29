// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there: community and sibling declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// candidates, best, kind, mark, candidate: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11d4880 Function11d4880
// CI hash: 0x11d4880 ?Function11d4880@@YAXPEAUChooser_11d4880@@PEBX@Z
#include "FreeFunction_11d4880.h"

// Asks every source for a candidate and acts on the highest kind; when that asks for it, the finished candidates are marked.
void Function11d4880(Chooser_11d4880* a_chooser, const void* a_query)
{
    Candidates_11d4880 candidates(a_chooser->sources.size());
    std::int32_t       best = 0;
    for (std::uint32_t i = 0; i < a_chooser->sources.size(); ++i) {
        Source_11d4880* const source = a_chooser->sources[i];
        source->Propose(a_query, candidates[i]);
        std::int32_t kind = candidates[i].kind;
        a_chooser->scorer->Adjust(source, kind);
        if (kind > best) {
            best = kind;
        }
    }
    if (!a_chooser->request || !a_chooser->request->HasFlag8()) {
        bool mark = false;
        a_chooser->Function11d4c30(best, mark);
        if (mark) {
            for (std::uint32_t i = 0; i < a_chooser->sources.size(); ++i) {
                const Candidate_11d4880& candidate = candidates[i];
                if (candidate.kind == Candidate_11d4880::kDone && !candidate.HasLocationFlag2()) {
                    g_marker3250778->Mark(candidate.location, candidate.value);
                }
            }
        }
    }
}
