// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2f60c0 BSPointerHandleManagerInterface::Function2f60c0
// CI hash: 0x2f60c0 ?Function2f60c0@BSPointerHandleManagerInterface@@SAPEAUBSPointerHandle@@PEAUHandledObject@@PEAU2@@Z
// Adapted bodies: none
#include "BSPointerHandleManagerInterface_2f60c0.h"

// Writes the invalid handle when a_object is non-null with zero low-10-bit refcount; otherwise creates a handle via CreateHandle.
BSPointerHandle* BSPointerHandleManagerInterface::Function2f60c0(HandledObject* a_object, BSPointerHandle* a_out)
{
	if (a_object != nullptr && (a_object->refCount & 0x3FF) == 0) {
		a_out->value = g_invalidHandle;
		return a_out;
	}

	CreateHandle(a_out, a_object);
	return a_out;
}
