// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xbca0d0 BShkbAnimationGraph::Functionbca0d0
// CI hash: 0xbca0d0 ?Functionbca0d0@BShkbAnimationGraph@@QEAAXPEAVSynchronizedClipNameVisitor@@@Z
// Adapted bodies: none
#include "BShkbAnimationGraph_bca0d0.h"

// Visits the character instance and forwards the visitor to the behavior graph.
void BShkbAnimationGraph::Functionbca0d0(SynchronizedClipNameVisitor* a_visitor) {
    a_visitor->sub_140AFDFE0(&characterInstance);
    behaviorGraph->Functionbdc8b0(a_visitor);
}
