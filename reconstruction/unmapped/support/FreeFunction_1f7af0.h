// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Callee1f7af0, Holder1f7af0, Function1f7af0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Callee1f7af0
{
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
};

struct Holder1f7af0
{
	Callee1f7af0* unk00;
};

void Function1f7af0(const Holder1f7af0* a_self) noexcept;  // compared: 0x1f7af0
