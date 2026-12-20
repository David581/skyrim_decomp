// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Callee12d6f0, Wrapper12d6f0, _Xbad_function_call, Function12d6f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Callee12d6f0
{
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
};

struct Wrapper12d6f0
{
	unsigned char unk00[56];
	Callee12d6f0* unk38;
};

namespace std
{
	[[noreturn]] __declspec(dllimport) void __cdecl _Xbad_function_call();
}

void Function12d6f0(const Wrapper12d6f0* a_self);  // compared: 0x12d6f0
