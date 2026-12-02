// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f0a10 MenuTopicManager::SetLastSpeaker
// CI hash: 0x5f0a10 ?SetLastSpeaker@MenuTopicManager@@QEAAXPEAUHandledObject@@@Z
// Adapted bodies: none
#include "MenuTopicManager_5f0a10.h"

// Updates lastSpeaker to a handle for a_speaker, or to the invalid handle when null.
void MenuTopicManager::SetLastSpeaker(HandledObject* a_speaker)
{
	if (a_speaker) {
		BSPointerHandle handle;
		lastSpeaker = *BSPointerHandleManagerInterface::Function2f60c0(a_speaker, &handle);
	} else {
		lastSpeaker.value = g_invalidHandle;
	}
}
