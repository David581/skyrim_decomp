// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// RefCounted4e0810, Holder4e0810, Function4e0810: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct RefCounted4e0810
{
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual void Unk_03(std::uint32_t a_flag);
	// volatile: atomic reference count modified across threads
	volatile long unk08;
};

struct Holder4e0810
{
	RefCounted4e0810* unk00;
};

void Function4e0810(const Holder4e0810* a_holder);  // compared: 0x4e0810
