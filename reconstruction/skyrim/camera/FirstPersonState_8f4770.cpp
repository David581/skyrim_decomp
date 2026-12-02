// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x8f4770 FirstPersonState::End
// CI hash: 0x8f4770 ?End@FirstPersonState@@QEAA_NXZ
// Adapted bodies: none
#include "FirstPersonState_8f4770.h"

// Clears the word at offset 0x68 and unregisters the handler at offset 0x20 from the player
// controls, if they exist; otherwise returns false. Owner kept as the file's class: the only
// call goes into PlayerControls, which does not show that this function belongs to another class.
bool FirstPersonState::End()
{
	unk68 = 0;
	PlayerControls* controls = g_playerControls;
	if (controls) {
		return controls->UnregisterHandler(&unk20);
	}
	return false;
}
