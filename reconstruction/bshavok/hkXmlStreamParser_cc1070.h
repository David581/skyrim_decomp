// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkXmlStreamParser, needsDecode: CRASHLOGGER_PDB(59818@2026.10.24)
// hkXmlSubString, hkXmlNeedsDecodeResult, begin, end, value: GUESS(low)
#pragma once

// Character range scanned by the parser. Field names are guesses.
struct hkXmlSubString
{
    const char* begin;  // 00
    const char* end;    // 08
};
static_assert(sizeof(hkXmlSubString) == 0x10, "hkXmlSubString size");

// One-byte flag result, returned through a hidden return slot.
struct hkXmlNeedsDecodeResult
{
    hkXmlNeedsDecodeResult(bool a_value) : value(a_value) {}
    hkXmlNeedsDecodeResult(const hkXmlNeedsDecodeResult& a_other) : value(a_other.value) {}

    bool value;  // 00
};
static_assert(sizeof(hkXmlNeedsDecodeResult) == 1, "hkXmlNeedsDecodeResult size");

class hkXmlStreamParser
{
public:
    static hkXmlNeedsDecodeResult needsDecode(const hkXmlSubString* a_range);
};
