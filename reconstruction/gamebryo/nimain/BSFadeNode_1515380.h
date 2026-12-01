// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSFadeNode: GUESS(low)
// BSShaderUtil, EnableBloodDecalGeometry: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, ShaderFlagArgs, SetShaderFlag: GUESS(low)
#pragma once

#include <cstdint>

class BSFadeNode
{
};

class NiAVObject;

class BSShaderUtil
{
public:
	struct ShaderFlagArgs
	{
		std::uint32_t flag;
		bool          enable;
	};
	static_assert(sizeof(ShaderFlagArgs) == 0x8, "ShaderFlagArgs size mismatch");

	static void SetShaderFlag(NiAVObject* a_object, const ShaderFlagArgs* a_args);
	static void EnableBloodDecalGeometry(NiAVObject* a_object, bool a_enable);
};
