// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x3ab280 (skyrim_shared/quest/BGSSceneActionDialogue); the stand-in declares its own layout so the field the function reads is a named member at its offset.
// 0x295730 Owner295730::GetEmotionType
#include "Owner295730.h"

// guess: same compiled code as matched 0x3ab280 apart from relocated fields; its role here is not established.
EmotionType Owner295730::GetEmotionType() const
{
    return emotion;
}
