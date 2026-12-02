// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MenuTopicManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Function5f09d0, unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSPointerHandleManagerInterface_2f60c0.h"

class MenuTopicManager
{
public:
	void Function5f09d0(HandledObject* a_object);

	std::uint64_t unk00;
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
	std::uint64_t unk28;
	std::uint64_t unk30;
	std::uint64_t unk38;
	std::uint64_t unk40;
	std::uint64_t unk48;
	std::uint64_t unk50;
	std::uint64_t unk58;
	std::uint64_t unk60;
	BSPointerHandle unk68;
};
static_assert(offsetof(MenuTopicManager, unk68) == 0x68, "MenuTopicManager::unk68 at 0x68");
