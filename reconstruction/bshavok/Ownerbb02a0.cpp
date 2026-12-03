// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xaaa520 (bshavok/hkSimpleLocalFrame_aaa520): source copied, names replaced by placeholders.
// 0xbb02a0 Ownerbb02a0::Functionbb02a0
// CI hash: 0xbb02a0 ?Functionbb02a0@Ownerbb02a0@@SA_KXZ
#include "Ownerbb02a0.h"

// Owner kept as the file's class: the listing shows no this pointer and no vtable store;
// the only callee is Ownerab4b20's constructor. Builds a temporary with flag 0 and returns its first 8 bytes.
std::uint64_t Ownerbb02a0::Functionbb02a0()
{
    Ownerab4b20 owner(0);
    return owner.unk00;
}
