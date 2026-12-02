// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSAcousticSpaceListener, AddEntity: CRASHLOGGER_PDB(59818@2026.10.24)
// AcousticSpaceEntity, AcousticSpaceMap, Insert: GUESS(low)
#pragma once

#include "../../bscore/BSPointerHandleManagerInterface_2f60c0.h"

#include <cstddef>
#include <cstdint>

struct AcousticSpaceEntity
{
	HandledObject* object;
};

struct AcousticSpaceMap
{
	void Insert(const BSPointerHandle* a_handle, const std::uint32_t* a_value, bool* a_out);
};

class BGSAcousticSpaceListener
{
public:
	void AddEntity(const AcousticSpaceEntity* a_entity);

	std::uint64_t unk00;
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
	AcousticSpaceMap entities;
};
static_assert(offsetof(BGSAcousticSpaceListener, entities) == 0x28, "BGSAcousticSpaceListener::entities at 0x28");
