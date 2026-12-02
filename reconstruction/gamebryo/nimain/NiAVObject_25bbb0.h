// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiAVObject, ProcessValueNodesIfMarked, GetExtraDataByName_140C60AD0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, ExtraDataFlags, unk00, unk08, unk10, flags, HasFlagBit, kValueNodeExtraDataName, VisitValueNode, TraverseValueNodes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString {
    const char* data;
};

struct ExtraDataFlags {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint32_t flags;

    bool HasFlagBit(std::uint32_t bit) const {
        return ((flags >> bit) & 1u) != 0;
    }
};

static_assert(offsetof(ExtraDataFlags, flags) == 0x18, "ExtraDataFlags::flags offset");

extern const BSFixedString kValueNodeExtraDataName;

class NiAVObject {
public:
    using ValueNodeCallback = void (*)(NiAVObject*);

    ExtraDataFlags* GetExtraDataByName_140C60AD0(const BSFixedString& name);
    void ProcessValueNodesIfMarked();
    void TraverseValueNodes(ValueNodeCallback callback);
};

void VisitValueNode(NiAVObject* object);
