// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Stateb6d180, Functionb6d180: GUESS(low) STANDIN
#pragma once

struct Stateb6d180
{
	unsigned char unk00[36];
	float unk24;
	unsigned char unk28[8];
	float unk30;
};

bool Functionb6d180(const Stateb6d180* a_self);  // compared: 0xb6d180
