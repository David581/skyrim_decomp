// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3f63b0 BGSAcousticSpaceListener::AddEntity
// CI hash: 0x3f63b0 ?AddEntity@BGSAcousticSpaceListener@@QEAAXPEBUAcousticSpaceEntity@@@Z
// Adapted bodies: none
#include "BGSAcousticSpaceListener_3f63b0.h"

// Resolves a handle for the entity's object and inserts it with value 5 into the listener's map at offset 0x28.
void BGSAcousticSpaceListener::AddEntity(const AcousticSpaceEntity* a_entity)
{
	HandledObject* object = a_entity->object;
	if (object != nullptr) {
		bool out;
		std::uint32_t value = 5;
		BSPointerHandle handle;
		BSPointerHandle* resolved = BSPointerHandleManagerInterface::Function2f60c0(object, &handle);
		entities.Insert(resolved, &value, &out);
	}
}
