// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::Function6e9970, SubjectInfo6e9970, ContextInfo6e9970, MemberBlock6e9970, ContextBlock6e9970, FindEntry6e9970, StoreEntry6e9970, ResetBlock6e9970, ApplyMode6e9970, members and parameter names: GUESS(low)
// EntryInfo6e9970: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubjectInfo6e9970;
struct EntryInfo6e9970;

struct MemberBlock6e9970
{
    std::uint8_t unk00[0x10];
};

struct ContextBlock6e9970
{
    std::uint8_t unk00[0x70];
};

struct ContextInfo6e9970
{
    std::uint8_t       unk00[0x70];
    ContextBlock6e9970 block70;
};

EntryInfo6e9970* FindEntry6e9970(SubjectInfo6e9970* subject, ContextInfo6e9970* context);
void StoreEntry6e9970(MemberBlock6e9970* block, SubjectInfo6e9970* subject, EntryInfo6e9970* entry, ContextInfo6e9970* context);
void ResetBlock6e9970(ContextBlock6e9970* block);

class ActorProcess
{
public:
    void Function6e9970(SubjectInfo6e9970* subject, ContextInfo6e9970* context);
    void ApplyMode6e9970(std::uint32_t mode);

    std::uint8_t      unk00[0x18];
    MemberBlock6e9970 block18;
};
