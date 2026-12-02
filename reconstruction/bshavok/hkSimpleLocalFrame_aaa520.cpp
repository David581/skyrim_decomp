// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xaaa520 hkSimpleLocalFrame::Functionaaa520
// CI hash: 0xaaa520 ?Functionaaa520@hkSimpleLocalFrame@@SA_KXZ
// Adapted bodies: none
#include "hkSimpleLocalFrame_aaa520.h"

// Owner kept as the file's class: the listing shows no this pointer and no vtable store;
// the only callee is Ownerab4b20's constructor. Builds a temporary with flag 0 and returns its first 8 bytes.
std::uint64_t hkSimpleLocalFrame::Functionaaa520()
{
    Ownerab4b20 owner(0);
    return owner.unk00;
}
