// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x14e9890 BSTreeNode::Function14e9890
// CI hash: 0x14e9890 ?Function14e9890@BSTreeNode@@QEAAXPEAX@Z
// Adapted bodies: none
#include "BSTreeNode_14e9890.h"

// Packs pointers to field188 and field1A0 into a pair and forwards it with a_target to Helper14e9ae0.
void BSTreeNode::Function14e9890(void* a_target)
{
	FieldPair pair{ &field188, &field1A0 };
	Helper14e9ae0(a_target, pair);
}
