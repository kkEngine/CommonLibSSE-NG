#include "RE/T/TESAudio.h"

namespace RE
{
	namespace TESAudio
	{
		void ClearAcousticSpace(BGSAcousticSpace* a_space)
		{
			using func_t = decltype(&TESAudio::ClearAcousticSpace);
			static REL::Relocation<func_t> func{ Offset::TESAudio::ClearAcousticSpace };
			func(a_space);
		}

		void SetAcousticSpace(BGSAcousticSpace* a_space)
		{
			using func_t = decltype(&TESAudio::SetAcousticSpace);
			static REL::Relocation<func_t> func{ Offset::TESAudio::SetAcousticSpace };
			func(a_space);
		}
	}
}
