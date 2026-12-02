// Source exposure: mixed (pinned image listing; CommonLibSSE-NG MIT).
// Code origin: original, from the pinned image listing; class and member names from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, FxDelegate, fxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function116f0e0, Function117a990, unk00, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMenu;

class FxDelegate
{
public:
	void Function117a990(IMenu* a_handler);
};

class IMenu
{
public:
	void Function116f0e0();

	std::uint64_t unk00;
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
	FxDelegate*   fxDelegate;
};

static_assert(offsetof(IMenu, fxDelegate) == 0x28, "IMenu::fxDelegate offset");
