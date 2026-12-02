// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiStream, NiExtraData, NiColorA, NiColorExtraData, LoadBinary, value, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiExtraData
{
public:
	void LoadBinary(NiStream& a_stream);

	std::uint64_t unk00;  // 00
	std::uint64_t unk08;  // 08
	std::uint64_t unk10;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiColorA
{
public:
	void LoadBinary(NiStream& a_stream);
};

class NiColorExtraData : public NiExtraData
{
public:
	void LoadBinary(NiStream& a_stream);

	NiColorA value;  // 18
};
static_assert(offsetof(NiColorExtraData, value) == 0x18, "NiColorExtraData::value offset");
