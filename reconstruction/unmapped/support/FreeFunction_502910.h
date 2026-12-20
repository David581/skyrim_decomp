// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// RefCounted502910, Holder502910, Function502910: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct RefCounted502910
{
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual void Unk_03(std::uint32_t a_flag);
	// volatile: atomic reference count modified across threads
	volatile long unk08;
};

struct Holder502910
{
	RefCounted502910* unk00;
};

void Function502910(const Holder502910* a_holder);  // compared: 0x502910
