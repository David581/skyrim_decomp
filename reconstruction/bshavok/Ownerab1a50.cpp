// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xab1940 (bshavok/hkClass_ab1940): source copied, names replaced by placeholders.
// 0xab1a50 Ownerab1a50::Functionab1a50
// CI hash: 0xab1a50 ?Functionab1a50@Ownerab1a50@@QEAAPEAUMemberab1940@@PEBD@Z
#include "Ownerab1a50.h"

// Guess: Find a reflected member by its name.
Memberab1940* Ownerab1a50::Functionab1a50(const char* name)
{
    for (int i = 0; i < GetEnumCount(); ++i) {
        auto* member = GetEnum(i);
        if (CompareMemberName(member->name, name) == 0) { return member; }
    }
    return nullptr;
}
