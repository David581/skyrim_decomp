// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// RefObject_9ecd80, RefHolder_9ecd80, Delete15a743c_9ecd80, Function9ecd80: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <intrin.h>
struct RefObject_9ecd80
{
	volatile long unk00;  // volatile: atomic reference count modified across threads
};
struct RefHolder_9ecd80
{
	RefObject_9ecd80* unk00;
};
void Delete15a743c_9ecd80(void* a_ptr, std::uint32_t a_size);
void Function9ecd80(RefHolder_9ecd80* a_self);  // compared: 0x9ecd80
