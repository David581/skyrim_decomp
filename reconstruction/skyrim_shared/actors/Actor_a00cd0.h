// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, HasFamilyRelationship: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC, BGSRelationship, baseObject, GetRelationship, IsFamily: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSRelationship {
public:
    bool IsFamily() const;
};

class TESNPC {
public:
    bool HasFamilyRelationship() const;
    BGSRelationship* GetRelationship(TESNPC* a_other) const;
};

class Actor {
public:
    static bool HasFamilyRelationship(void* a_vm, std::uint32_t a_stackID, Actor* a_self, Actor* a_other);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    TESNPC* baseObject;
};

static_assert(offsetof(Actor, baseObject) == 0x40, "Actor::baseObject offset");
