// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x15990b0 CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_::Func0_14133E320
// Adapted bodies: none
#include "CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_.h"

// Invokes the registered callback if the ticket handle matches.
void CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_::Func0_14133E320(
    void*         param,
    bool          ioFailure,
    std::uint64_t apiCall)
{
    if (apiCall == unk10) {
        unk10 = 0;
        unk20(unk18 + unk28, param, ioFailure);
    }
}
