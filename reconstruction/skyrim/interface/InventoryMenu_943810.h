// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryMenu, PostDisplay, uiMovie, GFxMovieView, Display: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inventory3DManager, Render: CRASHLOGGER_PDB(59818@2026.10.24)
// s_singleton, unk00, unk08, VSlot00..VSlot25: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView
{
public:
	virtual void VSlot00();
	virtual void VSlot01();
	virtual void VSlot02();
	virtual void VSlot03();
	virtual void VSlot04();
	virtual void VSlot05();
	virtual void VSlot06();
	virtual void VSlot07();
	virtual void VSlot08();
	virtual void VSlot09();
	virtual void VSlot0A();
	virtual void VSlot0B();
	virtual void VSlot0C();
	virtual void VSlot0D();
	virtual void VSlot0E();
	virtual void VSlot0F();
	virtual void VSlot10();
	virtual void VSlot11();
	virtual void VSlot12();
	virtual void VSlot13();
	virtual void VSlot14();
	virtual void VSlot15();
	virtual void VSlot16();
	virtual void VSlot17();
	virtual void VSlot18();
	virtual void VSlot19();
	virtual void VSlot1A();
	virtual void VSlot1B();
	virtual void VSlot1C();
	virtual void VSlot1D();
	virtual void VSlot1E();
	virtual void VSlot1F();
	virtual void VSlot20();
	virtual void VSlot21();
	virtual void VSlot22();
	virtual void VSlot23();
	virtual void VSlot24();
	virtual void VSlot25();
	virtual void Display(); // slot 0x26 (vtable offset 0x130)
};

class Inventory3DManager
{
public:
	static Inventory3DManager* s_singleton;

	void Render();
};

class InventoryMenu
{
public:
	std::uint64_t unk00;
	std::uint64_t unk08;
	GFxMovieView* uiMovie;

	void PostDisplay();
};

static_assert(offsetof(InventoryMenu, uiMovie) == 0x10, "InventoryMenu::uiMovie offset");
