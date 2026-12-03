// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xaaa520 (bshavok/hkSimpleLocalFrame_aaa520): source copied, names replaced by placeholders.
// 0xb52e40 Ownerb52e40::Functionb52e40
// CI hash: 0xb52e40 ?Functionb52e40@Ownerb52e40@@SA_KXZ
#include "Ownerb52e40.h"

// Owner kept as the file's class: the listing shows no this pointer and no vtable store;
// the only callee is Ownerab4b20's constructor. Builds a temporary with flag 0 and returns its first 8 bytes.
std::uint64_t Ownerb52e40::Functionb52e40()
{
    Ownerab4b20 owner(0);
    return owner.unk00;
}
