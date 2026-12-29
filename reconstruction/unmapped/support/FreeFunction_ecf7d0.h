// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names, community declarations and a sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing; the location tree on the stack follows the merged GetInfo_ecfa70.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RegisterPrefix, LocationTraverser_ecf7d0, Traverser_ecf7d0: EXE_RTTI STANDIN; the image's names without the suffix, Traverser being the local class of RegisterPrefix
// names: GUESS(low); RecordPath_ecf7d0 and its members: as in the merged RecordPath_42eed0 of bssystem/EntryDB_42eed0.h; Visit, search, prefix, last, index, remap, a_path, a_prefix, a_location: as in the merged Traverser_ed2d50.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsresource/ID_ed4140.h"
#include "FreeFunction_ecfa70.h"

struct ExtensionIndex_ecf090;

// The way from the root of the resource tree down to one record. The merged RecordPath_42eed0 has the same members, but
// its header brings another BSTSmartPointer than the one that the locations use.
class RecordPath_ecf7d0
{
public:
    RecordPath_ecf7d0();   // callee at 0xec7e70
    ~RecordPath_ecf7d0();  // callee at 0xec7ee0

    void*         root;        // 00
    void*         nodes[16];   // 08
    std::uint32_t indices[8];  // 88
    std::uint32_t depth;       // A8
    void*         record;      // B0
    void*         tree;        // B8
};
static_assert(sizeof(RecordPath_ecf7d0) == 0xC0, "RecordPath_ecf7d0 size");

// Is told about every file below a location. The merged LocationTraverser in Ownered07f0.h declares only the
// destructor, so this view has the suffix.
class LocationTraverser_ecf7d0
{
public:
    virtual void Visit(const char* a_path, BSResource::Location* a_location) = 0;  // 00
    virtual ~LocationTraverser_ecf7d0() {}                                         // 01
};

// Registers the files it is told about under a prefix. The merged Traverser_ed2d50 has neither the base nor a constructor.
class Traverser_ecf7d0 : public LocationTraverser_ecf7d0
{
public:
    explicit Traverser_ecf7d0(const char* a_prefix)
        : prefix(a_prefix)
        , last()
        , index(nullptr)
        , remap(BSResource::GetRemapTable())
    {
    }

    void Visit(const char* a_path, BSResource::Location* a_location) override;  // 00, compared elsewhere: 0xed2d50
    ~Traverser_ecf7d0() override {}                                             // 01

    RecordPath_ecf7d0      search;  // 08
    const char*            prefix;  // C8
    BSResource::ID         last;    // D0
    ExtensionIndex_ecf090* index;   // E0
    const char*            remap;   // E8
};
static_assert(offsetof(Traverser_ecf7d0, prefix) == 0xC8, "Traverser_ecf7d0 prefix offset");
static_assert(offsetof(Traverser_ecf7d0, index) == 0xE0, "Traverser_ecf7d0 index offset");
static_assert(sizeof(Traverser_ecf7d0) == 0xF0, "Traverser_ecf7d0 size");

namespace BSResource
{
    void RegisterPrefix(const char* a_path, const char* a_prefix, Location* a_location);  // compared: 0xecf7d0
}
