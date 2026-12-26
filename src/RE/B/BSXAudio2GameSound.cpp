#include "RE/B/BSXAudio2GameSound.h"

#include "RE/B/BSXAudio2Audio.h"

namespace RE
{
	BSXAudio2Audio* BSXAudio2GameSound::GetAudioImplementation()
	{
		static REL::Relocation<BSXAudio2Audio**> audioImplementation{ Offset::BSXAudio2GameSound::AudioImplementation };
		return *audioImplementation;
	}

	void BSXAudio2GameSound::SetAudioImplementation(BSXAudio2Audio* a_impl)
	{
		static REL::Relocation<BSXAudio2Audio**> audioImplementation{ Offset::BSXAudio2GameSound::AudioImplementation };
		*audioImplementation = a_impl;
	}

	void BSXAudio2GameSound::SeekInSamples(std::uint32_t a_samples)
	{
		using func_t = decltype(&BSXAudio2GameSound::SeekInSamples);
		static REL::Relocation<func_t> func{ Offset::BSXAudio2GameSound::SeekInSamples };
		return func(this, a_samples);
	}
}
