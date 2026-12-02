// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, BGSPerkRankArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AllocatePerkRanks: GUESS(low)
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
	virtual ~BaseFormComponent() {}
};

class BGSPerkRankArray : public BaseFormComponent
{
public:
	~BGSPerkRankArray() override;

	void AllocatePerkRanks(std::uint32_t a_count);
};
