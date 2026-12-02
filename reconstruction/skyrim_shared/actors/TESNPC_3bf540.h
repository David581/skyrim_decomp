// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG MIT headers).
// Code origin: original, from the pinned image listing.
// TESNPC, BGSListForm, defaultPackList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDefaultObject, Function3bf540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSListForm;

BGSListForm* GetDefaultObject(std::uint32_t index);

class TESNPC {
public:
	std::uint64_t unk00[0x228 / sizeof(std::uint64_t)];
	BGSListForm* defaultPackList;

	BGSListForm* Function3bf540() const;
};
static_assert(offsetof(TESNPC, defaultPackList) == 0x228, "TESNPC::defaultPackList offset");
