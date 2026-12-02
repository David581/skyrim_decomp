// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSFadeNode, BSFadeNode::GetFurnitureMarkerAt, NiAVObject, NiAVObject::GetExtraDataByName_140C60AD0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFurnitureMarkerNode, BSFurnitureMarkerNode::Functionff13a0, MarkerEntryff13a0: GUESS(low)
// BSFixedString, g_furnitureMarkerName, markerCount, unk00, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;
};

struct MarkerEntryff13a0
{
    float values[5];
};

class BSFurnitureMarkerNode
{
public:
    MarkerEntryff13a0* Functionff13a0(std::uint32_t a_index);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint32_t markerCount;
};
static_assert(offsetof(BSFurnitureMarkerNode, markerCount) == 0x28, "BSFurnitureMarkerNode::markerCount offset");

class NiAVObject
{
public:
    BSFurnitureMarkerNode* GetExtraDataByName_140C60AD0(const BSFixedString& a_name);
};

class BSFadeNode : public NiAVObject
{
public:
    // Static form: the bytes accept a null node, which a member function cannot express.
    static MarkerEntryff13a0* GetFurnitureMarkerAt(BSFadeNode* a_node, std::uint32_t a_index);
};

extern BSFixedString g_furnitureMarkerName;
