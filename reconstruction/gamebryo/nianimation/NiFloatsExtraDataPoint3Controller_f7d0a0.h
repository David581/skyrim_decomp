// Source exposure: mixed (the pinned image listing; community PDB declarations).
// Code origin: original reconstruction from the pinned image listing.
// NiFloatsExtraDataPoint3Controller: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseController, OwnedMember, unk00, unk08..unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class OwnedMember
{
public:
	~OwnedMember() noexcept;

	std::uint64_t unk00;  // 00
};

class BaseController
{
public:
	virtual ~BaseController() noexcept;

	std::uint64_t unk08;  // 08
	std::uint64_t unk10;  // 10
	std::uint64_t unk18;  // 18
	std::uint64_t unk20;  // 20
	std::uint64_t unk28;  // 28
	std::uint64_t unk30;  // 30
	std::uint64_t unk38;  // 38
	std::uint64_t unk40;  // 40
	std::uint64_t unk48;  // 48
	std::uint64_t unk50;  // 50
	std::uint64_t unk58;  // 58
};
static_assert(sizeof(BaseController) == 0x60, "BaseController size");

class NiFloatsExtraDataPoint3Controller : public BaseController
{
public:
	~NiFloatsExtraDataPoint3Controller() noexcept override;

	std::uint32_t unk60;  // 60
	std::uint32_t unk64;  // 64
	OwnedMember unk68;    // 68
};
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, unk68) == 0x68, "NiFloatsExtraDataPoint3Controller::unk68 offset");
