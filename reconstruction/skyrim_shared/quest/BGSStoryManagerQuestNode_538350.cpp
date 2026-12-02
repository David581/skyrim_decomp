// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x538350 BGSStoryManagerQuestNode::Function538350
// CI hash: 0x538350 ?Function538350@BGSStoryManagerQuestNode@@QEAA_K_KM@Z
// Adapted bodies: none
#include "BGSStoryManagerQuestNode_538350.h"

// Forwards the value and the scale, by address, together with the subobject at 0x98 to the callee and returns its result.
std::uint64_t BGSStoryManagerQuestNode::Function538350(std::uint64_t a_value, float a_scale)
{
    std::uint64_t out;
    return Function539420(&unk98, &a_value, &a_scale, &out);
}
