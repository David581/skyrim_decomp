// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the location declarations are shared with the unit at 0xed13b0; members read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::GlobalPaths: CRASHLOGGER_PDB(59818@2026.10.24); the class sits in an unnamed namespace in the image
// GlobalPaths::DoDelete, GlobalPaths::names, GlobalPaths::rootLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GlobalPaths::MakeName, GlobalPaths::FindPlace, a_found, GlobalPaths::FindName, GlobalPaths::RemoveName, GlobalPaths::GetNames, GlobalPaths::DestroyNames, kNoName: GUESS(low)
// GlobalPaths::unk10, GlobalPaths::kMaxPath, GlobalPaths::GetPrefix: GUESS(low)
// MoveItems_ce0980, a_array, a_buffer, a_to, a_from, a_count, a_itemSize: from skyrim_shared/extradata/ExtraDataArray.h, labelled there
// strcpy_s, strcat_s: the C runtime's secure string functions, as declared in the standard headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "../bscore/BSFixedString.h"
#include "../bscore/BSTArray.h"
#include "AsyncArchiveStream_eca6c0.h"

// Moves a run of elements inside the buffer; a member of the array base, which the merged header declares without it.
void MoveItems_ce0980(BSTArrayBase& a_array, void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

namespace BSResource
{
    // Looks a relative path up under a list of prefixes before trying it as given.
    class GlobalPaths : public Location
    {
    public:
        static constexpr std::size_t kMaxPath = 260;

        ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) override;    // 03
        ErrorCode DoCreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_out, Location*& a_location, bool a_readOnly) override;  // 04
        ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) override;  // 05
        ErrorCode DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location) override;   // 06
        ErrorCode DoDelete(const char* a_path) override;                                          // 08

        // Returns the prefix at a_index.
        inline const char* GetPrefix(std::uint32_t a_index) const
        {
            return static_cast<const BSFixedString*>(names.data)[a_index].value;
        }

        static constexpr std::uint32_t kNoName = 0xFFFFFFFF;

        // Makes the name of a path as the list holds it.
        void MakeName(BSFixedString& a_name, const char* a_path);  // callee at 0xed2570

        // The prefixes, ordered by the addresses of their pooled texts.
        static BSFixedString* GetNames(const BSTArray<BSFixedString>& a_names) { return static_cast<BSFixedString*>(a_names.data); }

        // The index of a name, or kNoName.
        std::uint32_t FindName(const BSFixedString& a_name) const { return FindName(names, a_name); }

        // Takes the name at an index out of the list; kNoName changes nothing.
        void RemoveName(std::uint32_t a_index) { RemoveName(names, a_index); }

        // The place of a name in a list, or the place where it would go; the same search as in the merged TutorialMenu_987240.h.
        static std::uint32_t FindPlace(const BSTArray<BSFixedString>& a_names, const BSFixedString& a_name, bool& a_found);

        // The same as the two above for any list of names.
        static std::uint32_t FindName(const BSTArray<BSFixedString>& a_names, const BSFixedString& a_name);
        static void          RemoveName(BSTArray<BSFixedString>& a_names, std::uint32_t a_index);

        // Lets go of a number of names.
        static void DestroyNames(BSFixedString* a_names, std::uint32_t a_count)
        {
            for (std::uint32_t i = 0; i < a_count; i++) {
                a_names[i].~BSFixedString();
            }
        }

        std::uint64_t unk10;            // 10
        BSTArray<BSFixedString> names;  // 18; the prefixes
        Location* rootLocation;         // 30; where the joined paths are opened
    };
    static_assert(sizeof(GlobalPaths) == 0x38, "GlobalPaths size");

    inline std::uint32_t GlobalPaths::FindPlace(const BSTArray<BSFixedString>& a_names, const BSFixedString& a_name, bool& a_found)
    {
        a_found = false;
        std::uint32_t       index = kNoName;
        const std::uint32_t count = a_names.size;
        if (count == 0) {
            index = 0;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(count) - 1;
            while (low <= high && index == kNoName) {
                const std::uint32_t middle = low + ((high - low) >> 1);
                if (a_name.value <= GetNames(a_names)[middle].value) {
                    if (a_name.value < GetNames(a_names)[middle].value) {
                        high = middle - 1;
                    } else {
                        index = middle;
                        a_found = true;
                    }
                } else {
                    low = middle + 1;
                }
            }
            if (index == kNoName) {
                index = low;
            }
        }
        return index;
    }

    inline std::uint32_t GlobalPaths::FindName(const BSTArray<BSFixedString>& a_names, const BSFixedString& a_name)
    {
        bool                found;
        const std::uint32_t index = FindPlace(a_names, a_name, found);
        return found ? index : kNoName;
    }

    inline void GlobalPaths::RemoveName(BSTArray<BSFixedString>& a_names, std::uint32_t a_index)
    {
        if (a_index == kNoName) {
            return;
        }
        if (a_names.size == 1) {
            if (a_names.data) {
                DestroyNames(GetNames(a_names), a_names.size);
                a_names.size = 0;
            }
        } else {
            BSFixedString& removed = GetNames(a_names)[a_index];
            DestroyNames(&removed, 1);
            MoveItems_ce0980(a_names, a_names.data, a_index, a_index + 1, a_names.size - a_index - 1, sizeof(BSFixedString));
            a_names.size--;
        }
    }
}
