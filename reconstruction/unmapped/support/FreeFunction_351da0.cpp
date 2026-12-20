// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x351da0 PlaySound
// Adapted bodies: none
#include "FreeFunction_351da0.h"

// Parses a sound form and optional mode flag, then builds and plays the sound handle.
bool PlaySound(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    SoundForm351da0*  soundForm = nullptr;
    std::int32_t      modeFlag = 0;
    SoundHandle351da0 handle;
    if (ParseParameters351da0(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &soundForm, &modeFlag)) {
        const std::uint32_t formId = soundForm->formId;
        const std::uint32_t flags = (modeFlag > 0) ? 0x1Au : 0x12u;
        GetAudioMgr351da0()->BuildHandle(handle, formId, flags);
        handle.Play();
    }
    return true;
}
