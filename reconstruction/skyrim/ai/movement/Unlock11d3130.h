// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x1223f50 (skyrim/ai/movement/Unlock1223f50): source copied, names replaced by placeholders.
// Unlock11d3130: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Primary11d3130 { public: virtual ~Primary11d3130(); std::uint64_t unk08, unk10; };

class SecondaryBase11d3130 { public: virtual ~SecondaryBase11d3130(); };

class Secondary11d3130 : public SecondaryBase11d3130 { public: virtual ~Secondary11d3130() {} };

class Unlock11d3130 : public Primary11d3130, public Secondary11d3130 { public: virtual ~Unlock11d3130(); };
