// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, with field offsets checked against unmapped/support/FileSearch_ec0ce0.h.
// 0x60cbc0 Function60cbc0
// CI hash: 0x60cbc0 ?Function60cbc0@@YAHPEBDPEAVVisitor60cbc0@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_60cbc0.h"

// Visit files under a path until the visitor stops the search.
int Function60cbc0(const char* path, Visitor60cbc0* visitor, bool recurse)
{
    constexpr unsigned kRegularFile = 0xA0;
    constexpr int kContinue = 1;
    int result = kContinue;
    Directory60cbc0 search(path);
    if (!search.error) {
        bool done = false;
        while (result == kContinue && !done && !search.error) {
            if (!search.Next(done) && !done) {
                char child[260];
                if (search.IsDirectory() && recurse) {
                    if (_stricmp(search.name, g_current60cbc0) && _stricmp(search.name, g_parent60cbc0)) {
                        Format60cbc0(child, sizeof(child), g_format60cbc0, path, search.name);
                        result = Function60cbc0(child, visitor, true);
                    }
                } else if (search.attributes & kRegularFile) {
                    Format60cbc0(child, sizeof(child), g_format60cbc0, path, search.name);
                    result = visitor->Visit(child);
                }
            }
        }
    }
    return result;
}
