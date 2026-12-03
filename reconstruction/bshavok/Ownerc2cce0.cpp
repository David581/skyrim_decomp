// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xaaa520 (bshavok/hkSimpleLocalFrame_aaa520): source copied, names replaced by placeholders.
// 0xc2cce0 Ownerc2cce0::Functionc2cce0
// CI hash: 0xc2cce0 ?Functionc2cce0@Ownerc2cce0@@SA_KXZ
#include "Ownerc2cce0.h"

// Owner kept as the file's class: the listing shows no this pointer and no vtable store;
// the only callee is Ownerab4b20's constructor. Builds a temporary with flag 0 and returns its first 8 bytes.
std::uint64_t Ownerc2cce0::Functionc2cce0()
{
    Ownerab4b20 owner(0);
    return owner.unk00;
}
