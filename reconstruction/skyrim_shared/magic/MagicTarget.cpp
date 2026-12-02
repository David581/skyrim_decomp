// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image).
// Code origin: original; target observations and labelled declarations
// Adapted bodies: none
// 0x17ee10 MagicTarget::GetTargetStatsObject
// 0x17ee30 MagicTarget::IsInvulnerable
// 0x17eea0 MagicTarget::MagicTargetIsActor
// 0x5d0e30 MagicTarget::sub_140552840
#include "MagicTarget.h"

static void VisitEffects(EffectNode* node, EffectVisitor& visitor)
{
    std::uint32_t result = node && node->item ? 1 : 0;
    while (node && result == 1) {
        result = visitor.Accept(node->item);
        node = node->next;
    }
}

TESObjectREFR* MagicTarget::GetTargetStatsObject()
{
    return nullptr;
}

bool MagicTarget::IsInvulnerable()
{
    return false;
}

bool MagicTarget::MagicTargetIsActor() const
{
    return false;
}

void MagicTarget::sub_140552840(void* arg1, const std::uint32_t& arg2, void* arg3, void* arg4, std::uint32_t arg5)
{
    Sub140552840Visitor visitor(arg1, arg2, arg3, arg4, this, arg5);
    VisitEffects(GetActiveEffectList(), visitor);
}
