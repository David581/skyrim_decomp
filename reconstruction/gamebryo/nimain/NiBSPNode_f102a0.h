// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiStream, NiNode, NiPlane, NiBSPNode, LoadBinary, plane, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiNode
{
public:
	void LoadBinary(NiStream& a_stream);

	std::uint64_t unk00[0x128 / 8];  // 00
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class NiPlane
{
public:
	void LoadBinary(NiStream& a_stream);
};

class NiBSPNode : public NiNode
{
public:
	void LoadBinary(NiStream& a_stream);

	NiPlane plane;  // 128
};
static_assert(offsetof(NiBSPNode, plane) == 0x128, "NiBSPNode::plane offset");
