// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// RefObject_9ecda0, RefHolder_9ecda0, Delete15a743c_9ecda0, Function9ecda0: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <intrin.h>
struct RefObject_9ecda0
{
	volatile long unk00;  // volatile: atomic reference count modified across threads
};
struct RefHolder_9ecda0
{
	RefObject_9ecda0* unk00;
};
void Delete15a743c_9ecda0(void* a_ptr, std::uint32_t a_size);
void Function9ecda0(RefHolder_9ecda0* a_self);  // compared: 0x9ecda0
