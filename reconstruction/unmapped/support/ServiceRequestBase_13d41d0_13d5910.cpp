// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; names from leaves/RecordUpdates.h, unmapped/buffers/FixedText13d4ab0.h, unmapped/buffers/FixedText13d4fe0.h, unmapped/buffers/InlineText130c6e0.h, unmapped/wrappers/NullCheckedLogForwarders.h, unmapped/support/Element1376860_13762f0.h, unmapped/support/FixedBuffer13d7100.h, unmapped/support/FixedBuffer13d7180.h, unmapped/support/Obj12f8170.h, unmapped/support/Obj12f81e0.h, unmapped/support/ServiceRequestBase_13d41d0.h and unmapped/support/WarningLog12586a0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing, except WriteRequestWarning of the header, which is adapted (see Adapted bodies).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: WriteRequestWarning of the header, from unmapped/support/WarningLog12586a0.h (this project, CC0-1.0)
// kNoOperation, kShownCharacters, a_out, line, operationId, start, isJson, isBinary, showsAll, header, name, size, text, found: GUESS(low); by their use
// 0x13d5910 ServiceRequestBase_13d41d0::WriteLog
// CI hash: 0x13d5910 ?WriteLog@ServiceRequestBase_13d41d0@@QEAAXAEAVFixedText13d4ab0@@@Z
#include "ServiceRequestBase_13d41d0_13d5910.h"

namespace
{
    // The operation id of a request that has none.
    constexpr std::int64_t kNoOperation = -1;
    // How much of a secret header value the log shows.
    constexpr std::size_t kShownCharacters = 8;
}

// Writes what is sent, for whom and where to, as text for the log.
void ServiceRequestBase_13d41d0::WriteLog(FixedText13d4ab0& a_out)
{
    RequestLogLine line;
    std::int64_t operationId = GetResponseUnk78();
    if (operationId == kNoOperation) {
        WriteRequestWarning(g_invalidIdText);
        operationId = 0;
    }

    if (playerId) {
        if (secondPlayerId) {
            if (outputPlayerId) {
                line.Format(g_threePlayersFormat, operationId, playerId, secondPlayerId, outputPlayerId, MethodName(), GetHost13d69e0().Text(), GetUnk3B8());
            } else {
                line.Format(g_secondPlayerFormat, operationId, playerId, secondPlayerId, MethodName(), GetHost13d69e0().Text(), GetUnk3B8());
            }
        } else if (outputPlayerId) {
            line.Format(g_outputPlayerFormat, operationId, playerId, outputPlayerId, MethodName(), GetHost13d69e0().Text(), GetUnk3B8());
        } else {
            line.Format(g_onePlayerFormat, operationId, playerId, MethodName(), GetHost13d69e0().Text(), GetUnk3B8());
        }
    } else {
        line.Format(g_noPlayerFormat, operationId, MethodName(), GetHost13d69e0().Text(), GetUnk3B8());
    }

    if (hiddenAfter.length) {
        const char* const text = line.data;
        if (const char* const found = Strstr_128eea0(text, hiddenAfter.text)) {
            // One character stands between the marked place and what is hidden.
            const std::size_t start = found - text + hiddenAfter.Length() + 1;
            line.Replace(start, line.length - start, '*');
        }
    }
    AppendPiece(a_out, line);

    bool isJson = false;
    bool isBinary = false;
    const bool showsAll = LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= 0;
    for (const Element1376860& header : headers) {
        if (header.text00 == g_contentTypeName) {
            isJson = header.text80 == g_jsonType;
            isBinary = header.text80 == g_binaryType;
        }

        // A log that shows everything has every value in full. Any other log cuts off the values of nine headers.
        // NOTE: original writes the full line in two places, one for each of these cases
        const auto name = header.text00;
        if (showsAll && !hidesHeaders) {
            AppendPiece(a_out, RequestLogLine().Format(g_headerFormat, name.Text(), header.text80.Text()));
        } else if (name == g_bnetKeyName || name == g_sessionTokenName || name == g_firstPartyTokenName || name == g_clientApiKeyName ||
                   name == g_accessTokenName || name == g_serverApiKeyName || name == g_serverPrivateKeyName || name == g_serverKeyName ||
                   name == g_authorizationName) {
            HeaderValueStart start(header.text80.Text(), kShownCharacters);
            start.Append(g_dots, RecordUpdates::CountWideCharacters_128ebf0(g_dots));
            AppendPiece(a_out, HiddenHeaderLine().Format(g_headerFormat, name.Text(), start.text));
        } else {
            AppendPiece(a_out, RequestLogLine().Format(g_headerFormat, name.Text(), header.text80.Text()));
        }
    }

    if (isJson) {
        WriteBody13d5330(a_out);
    } else if (isBinary) {
        AppendPiece(a_out, BodyText13d5910().Format(g_binaryFormat, GetBodyLength()));
    } else {
        // The log shows no more than the first 1024 characters of such a body.
        const int size = static_cast<int>(GetBodyLength());
        AppendPiece(a_out, BodyText13d5910().Format(g_bodyFormat, std::min(size, 0x400), GetBody()));
    }
}
