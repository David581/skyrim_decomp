// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiStream, NiExtraData, NiColorA, NiColorExtraData, SaveBinary, color, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiExtraData
{
public:
	void SaveBinary(NiStream& a_stream);

	std::uint64_t unk00;  // 00
	std::uint64_t unk08;  // 08
	std::uint64_t unk10;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiColorA
{
public:
	void SaveBinary(NiStream& a_stream);
};

class NiColorExtraData : public NiExtraData
{
public:
	void SaveBinary(NiStream& a_stream);

	NiColorA color;  // 18
};
static_assert(offsetof(NiColorExtraData, color) == 0x18, "NiColorExtraData::color offset");
