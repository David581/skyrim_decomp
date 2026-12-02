// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x17a7e0 BGSLoadGameBuffer::ReadForm
// CI hash: 0x17a7e0 ?ReadForm@BGSLoadGameBuffer@@QEAA_NAEAPEAVTESForm@@@Z
// Adapted bodies: none
#include "BGSLoadGameBuffer_17a7e0.h"

// Reads a form ID from the buffer, resolves it to a TESForm pointer, and returns whether ReadFormID succeeded.
// CrashLogger PDB lists a void prototype, but the listing returns ReadFormID's bool result in AL/EAX.
bool BGSLoadGameBuffer::ReadForm(TESForm*& a_form)
{
	std::uint32_t formID = 0;
	bool          result = ReadFormID(formID);
	a_form = TESForm::LookupFormById(formID);
	return result;
}
