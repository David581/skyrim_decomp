// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing with community declarations.
// UI3DSceneManager, NiAVObject, NiUpdateData, menuObjects, currentlightScheme: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// Function98ab90, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk78, unk80, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiUpdateData;

class NiAVObject {
public:
	void UpdateObjectUpwards(NiUpdateData& a_data);
};

class UI3DSceneManager {
public:
	void Function98ab90(NiUpdateData& a_data);

	std::uint64_t unk00;               // 00
	std::uint64_t unk08;               // 08
	std::uint64_t unk10;               // 10
	std::uint64_t unk18;               // 18
	std::uint64_t unk20;               // 20
	std::uint64_t unk28;               // 28
	std::uint64_t unk30;               // 30
	NiAVObject*   menuObjects[8];      // 38
	std::uint64_t unk78;               // 78
	std::uint64_t unk80;               // 80
	std::uint64_t unk88;               // 88
	std::int32_t  currentlightScheme;  // 90
};
static_assert(offsetof(UI3DSceneManager, menuObjects) == 0x38, "UI3DSceneManager::menuObjects offset");
static_assert(offsetof(UI3DSceneManager, currentlightScheme) == 0x90, "UI3DSceneManager::currentlightScheme offset");
