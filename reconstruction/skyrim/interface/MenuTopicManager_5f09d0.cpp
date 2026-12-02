// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f09d0 MenuTopicManager::Function5f09d0
// CI hash: 0x5f09d0 ?Function5f09d0@MenuTopicManager@@QEAAXPEAUHandledObject@@@Z
// Adapted bodies: none
#include "MenuTopicManager_5f09d0.h"

// Updates the handle at offset 0x68 for a_object, or sets it to the invalid handle when null.
void MenuTopicManager::Function5f09d0(HandledObject* a_object)
{
	if (a_object) {
		BSPointerHandle handle;
		unk68 = *BSPointerHandleManagerInterface::Function2f60c0(a_object, &handle);
	} else {
		unk68.value = g_invalidHandle;
	}
}
