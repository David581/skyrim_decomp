// Source exposure: mixed (community headers; shared list header with sibling declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeb3730 Functioneb3730
// Adapted bodies: none
#include "FreeFunction_eb3730.h"

// Adds the directory of a_path joined to the file name of a_file to the list, if a_file is accepted.
BSSimpleList<char*>* Functioneb3730(const char* a_file, const char* a_path, std::uint32_t a_flags, BSSimpleList<char*>* a_list)
{
    if (!a_list) {
        a_list = new BSSimpleList<char*>();
    }

    if (((!g_restricted_eb3730 || g_override_eb3730) && IsListed_ec41a0(a_file)) || IsAccepted_eb5810(a_file, a_flags)) {
        const std::size_t pathLength = std::strlen(a_path);
        const char*       pathName = std::strrchr(a_path, 92);  // backslash
        const char*       fileName = std::strrchr(a_file, 92);  // backslash
        if (pathName && fileName) {
            const std::size_t directoryLength = pathLength - std::strlen(pathName + 1);
            const char*       name = fileName + 1;
            const std::size_t nameLength = std::strlen(name);
            char*             joined = static_cast<char*>(Allocate_10ba30(directoryLength + 1 + nameLength));
            std::memcpy(joined, a_path, directoryLength);
            joined[directoryLength] = 0;
            strcat_s(joined, directoryLength + 1 + nameLength, name);
            a_list->AddHead(joined);
        }
    }

    if (a_list->IsEmpty()) {
        delete a_list;
        a_list = nullptr;
    }
    return a_list;
}
