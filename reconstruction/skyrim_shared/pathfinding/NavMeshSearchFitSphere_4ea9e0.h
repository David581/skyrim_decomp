// Source exposure: mixed (the pinned image listing; community PDB declarations; Fallout 4 PDB symbol names).
// Code origin: original reconstruction from the pinned image listing.
// BSNavmeshSearch, NavMeshSearchFitSphere: CRASHLOGGER_PDB(59818@2026.10.24)
// keepMeshesAround: SYMBOLS(fo4-pdb)
// NavMeshArray, unk08..unk170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NavMeshArray
{
public:
	~NavMeshArray() noexcept;

	std::uint64_t unk00;  // 00
};

class BSNavmeshSearch
{
public:
	virtual ~BSNavmeshSearch() noexcept;

	std::uint64_t unk08;   // 08
	std::uint64_t unk10;   // 10
	std::uint64_t unk18;   // 18
	std::uint64_t unk20;   // 20
	std::uint64_t unk28;   // 28
	std::uint64_t unk30;   // 30
	std::uint64_t unk38;   // 38
	std::uint64_t unk40;   // 40
	std::uint64_t unk48;   // 48
	std::uint64_t unk50;   // 50
	std::uint64_t unk58;   // 58
	std::uint64_t unk60;   // 60
	std::uint64_t unk68;   // 68
	std::uint64_t unk70;   // 70
	std::uint64_t unk78;   // 78
	std::uint64_t unk80;   // 80
	std::uint64_t unk88;   // 88
	std::uint64_t unk90;   // 90
	std::uint64_t unk98;   // 98
	std::uint64_t unkA0;   // A0
	std::uint64_t unkA8;   // A8
	std::uint64_t unkB0;   // B0
	std::uint64_t unkB8;   // B8
	std::uint64_t unkC0;   // C0
	std::uint64_t unkC8;   // C8
	std::uint64_t unkD0;   // D0
	std::uint64_t unkD8;   // D8
	std::uint64_t unkE0;   // E0
	std::uint64_t unkE8;   // E8
	std::uint64_t unkF0;   // F0
	std::uint64_t unkF8;   // F8
	std::uint64_t unk100;  // 100
	std::uint64_t unk108;  // 108
	std::uint64_t unk110;  // 110
	std::uint64_t unk118;  // 118
	std::uint64_t unk120;  // 120
	std::uint64_t unk128;  // 128
	std::uint64_t unk130;  // 130
	std::uint64_t unk138;  // 138
	std::uint64_t unk140;  // 140
	std::uint64_t unk148;  // 148
	std::uint64_t unk150;  // 150
	std::uint64_t unk158;  // 158
	std::uint64_t unk160;  // 160
	std::uint64_t unk168;  // 168
	std::uint64_t unk170;  // 170
};
static_assert(sizeof(BSNavmeshSearch) == 0x178, "BSNavmeshSearch size");

class NavMeshSearchFitSphere : public BSNavmeshSearch
{
public:
	~NavMeshSearchFitSphere() noexcept override;

	NavMeshArray keepMeshesAround;  // 178
};
static_assert(offsetof(NavMeshSearchFitSphere, keepMeshesAround) == 0x178, "NavMeshSearchFitSphere::keepMeshesAround offset");
