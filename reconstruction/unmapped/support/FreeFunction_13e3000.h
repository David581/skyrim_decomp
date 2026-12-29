// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; status numbers and names follow the Windows SDK.
// SPDX-License-Identifier: CC0-1.0
// Function13e3000, LogError_13e3000, SecurityStatus_13e3000, the log functions, globals and error values with the suffix _13e3000: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The status codes of the security package that the function tells apart, as the Windows SDK numbers them.
enum SecurityStatus_13e3000 : std::int32_t
{
    kInsufficientMemory_13e3000 = static_cast<std::int32_t>(0x80090300u),
    kInvalidHandle_13e3000 = static_cast<std::int32_t>(0x80090301u),
    kUnsupportedFunction_13e3000 = static_cast<std::int32_t>(0x80090302u),
    kTargetUnknown_13e3000 = static_cast<std::int32_t>(0x80090303u),
    kInternalError_13e3000 = static_cast<std::int32_t>(0x80090304u),
    kSecurityPackageNotFound_13e3000 = static_cast<std::int32_t>(0x80090305u),
    kNotOwner_13e3000 = static_cast<std::int32_t>(0x80090306u),
    kInvalidToken_13e3000 = static_cast<std::int32_t>(0x80090308u),
    kQopNotSupported_13e3000 = static_cast<std::int32_t>(0x8009030Au),
    kLogonDenied_13e3000 = static_cast<std::int32_t>(0x8009030Cu),
    kUnknownCredentials_13e3000 = static_cast<std::int32_t>(0x8009030Du),
    kNoCredentials_13e3000 = static_cast<std::int32_t>(0x8009030Eu),
    kMessageAltered_13e3000 = static_cast<std::int32_t>(0x8009030Fu),
    kOutOfSequence_13e3000 = static_cast<std::int32_t>(0x80090310u),
    kNoAuthenticatingAuthority_13e3000 = static_cast<std::int32_t>(0x80090311u),
    kContextExpired_13e3000 = static_cast<std::int32_t>(0x80090317u),
    kIncompleteMessage_13e3000 = static_cast<std::int32_t>(0x80090318u),
    kBufferTooSmall_13e3000 = static_cast<std::int32_t>(0x80090321u),
    kWrongPrincipal_13e3000 = static_cast<std::int32_t>(0x80090322u),
    kUntrustedRoot_13e3000 = static_cast<std::int32_t>(0x80090325u),
    kDecryptFailure_13e3000 = static_cast<std::int32_t>(0x80090330u),
    kAlgorithmMismatch_13e3000 = static_cast<std::int32_t>(0x80090331u),
    kCryptoSystemInvalid_13e3000 = static_cast<std::int32_t>(0x80090337u),
    kApplicationProtocolMismatch_13e3000 = static_cast<std::int32_t>(0x80090367u),
};

bool IsLogFiltered_13e3000(std::uint32_t a_channel, std::int32_t a_level);        // callee at 0x128c360
bool IsConsoleLogOn_13e3000();                                                    // callee at 0x128c380
std::int32_t ConsoleLogLevel_13e3000(std::uint32_t a_channel);                    // callee at 0x128c340
void WriteConsoleLog_13e3000(std::int32_t a_level, const char* a_format, ...);    // callee at 0x12d7c70
bool IsSinkLogOn_13e3000(std::int32_t a_level, std::uint32_t a_channel);          // callee at 0x128c1a0
void WriteSinkLog_13e3000(std::int32_t a_level, const char* a_format, ...);       // callee at 0x12d7cb0

extern std::uint32_t g_logChannel_13e3000;  // data at 0x20d5040

extern const char g_securityErrorText_13e3000[];   // data at 0x1b0cf88
extern const char g_transportErrorText_13e3000[];  // data at 0x1b0cfb0
extern const char g_unhandledText_13e3000[];       // data at 0x1b0cfd8

constexpr std::uint64_t kNoMemoryError_13e3000 = 0x1000000000003;
constexpr std::uint64_t kTransportError_13e3000 = 0x200000000000F;

// Writes one error line about a status code to every log that takes it.
inline void LogError_13e3000(const char* a_format, std::int32_t a_status)
{
    if (!IsLogFiltered_13e3000(g_logChannel_13e3000, 3)) {
        if (IsConsoleLogOn_13e3000() && ConsoleLogLevel_13e3000(g_logChannel_13e3000) <= 3) {
            WriteConsoleLog_13e3000(3, a_format, a_status);
        }
        if (IsSinkLogOn_13e3000(3, g_logChannel_13e3000)) {
            WriteSinkLog_13e3000(3, a_format, a_status);
        }
    }
}

std::uint64_t Function13e3000(std::int32_t a_status);  // compared: 0x13e3000
