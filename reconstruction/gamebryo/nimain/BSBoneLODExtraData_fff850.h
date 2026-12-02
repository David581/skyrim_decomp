// Source exposure: mixed (the pinned image listing; community PDB declarations; Fallout 4 PDB symbol names).
// Code origin: original reconstruction from the pinned image listing.
// BSBehaviorGraphExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData, GraphPath: SYMBOLS(fo4-pdb)
// BSBoneLODExtraData, GraphPathMember, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSBoneLODExtraData
{
};

class GraphPathMember
{
public:
	~GraphPathMember() noexcept;

	std::uint64_t unk00;  // 00
};

class NiExtraData
{
public:
	virtual ~NiExtraData() noexcept;

	std::uint64_t unk08;  // 08
	std::uint64_t unk10;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSBehaviorGraphExtraData : public NiExtraData
{
public:
	~BSBehaviorGraphExtraData() noexcept override;

	GraphPathMember GraphPath;  // 18
};
static_assert(offsetof(BSBehaviorGraphExtraData, GraphPath) == 0x18, "BSBehaviorGraphExtraData::GraphPath offset");
