// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfb060 ButtonEvent::Functioncfb060
// CI hash: 0xcfb060 ?Functioncfb060@ButtonEvent@@QEAAXHIMM@Z
// Adapted bodies: none
#include "ButtonEvent_cfb060.h"

// Populates device, idCode, value, heldDownSecs, and copies the default event name into userEvent.
void ButtonEvent::Functioncfb060(
    std::int32_t a_device,
    std::uint32_t a_idCode,
    float a_value,
    float a_heldDownSecs) {
    heldDownSecs = a_heldDownSecs;
    value = a_value;
    device = a_device;
    idCode = a_idCode;
    userEvent.Copy(ClassTypeLeaf17eed0::QClassType());
}
