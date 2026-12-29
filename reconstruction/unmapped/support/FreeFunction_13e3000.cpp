// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; status numbers and names follow the Windows SDK.
// SPDX-License-Identifier: CC0-1.0
// 0x13e3000 Function13e3000
// Adapted bodies: none
#include "FreeFunction_13e3000.h"

// Logs a failed security call and gives the error code of the game for its status.
std::uint64_t Function13e3000(std::int32_t a_status)
{
    LogError_13e3000(g_securityErrorText_13e3000, a_status);
    switch (a_status) {
    case kInsufficientMemory_13e3000:
        return kNoMemoryError_13e3000;
    case kInvalidHandle_13e3000:
    case kUnsupportedFunction_13e3000:
    case kTargetUnknown_13e3000:
    case kInternalError_13e3000:
    case kSecurityPackageNotFound_13e3000:
    case kNotOwner_13e3000:
    case kInvalidToken_13e3000:
    case kQopNotSupported_13e3000:
    case kLogonDenied_13e3000:
    case kUnknownCredentials_13e3000:
    case kNoCredentials_13e3000:
    case kMessageAltered_13e3000:
    case kOutOfSequence_13e3000:
    case kNoAuthenticatingAuthority_13e3000:
    case kContextExpired_13e3000:
    case kIncompleteMessage_13e3000:
    case kBufferTooSmall_13e3000:
    case kWrongPrincipal_13e3000:
    case kUntrustedRoot_13e3000:
    case kDecryptFailure_13e3000:
    case kAlgorithmMismatch_13e3000:
    case kCryptoSystemInvalid_13e3000:
    case kApplicationProtocolMismatch_13e3000:
        LogError_13e3000(g_transportErrorText_13e3000, a_status);
        break;
    default:
        LogError_13e3000(g_unhandledText_13e3000, a_status);
        break;
    }
    return kTransportError_13e3000;
}
