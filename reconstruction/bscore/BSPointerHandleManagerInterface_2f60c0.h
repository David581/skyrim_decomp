// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPointerHandle, HandledObject, g_invalidHandle, CreateHandle, BSPointerHandleManagerInterface, Function2f60c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSPointerHandle
{
	std::uint32_t value;
};

struct HandledObject
{
	std::uint64_t unk00;
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
	std::uint32_t refCount;
};
static_assert(offsetof(HandledObject, refCount) == 0x28, "HandledObject::refCount at 0x28");

extern std::uint32_t g_invalidHandle;
void CreateHandle(BSPointerHandle* a_out, HandledObject* a_object);

class BSPointerHandleManagerInterface
{
public:
	static BSPointerHandle* Function2f60c0(HandledObject* a_object, BSPointerHandle* a_out);
};
