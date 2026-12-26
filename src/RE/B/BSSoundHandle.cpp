#include "RE/B/BSSoundHandle.h"

#include "RE/N/NiPoint3.h"

namespace RE
{
	BSSoundHandle::BSSoundHandle() :
		soundID(kInvalidID),
		assumeSuccess(false),
		pad05(0),
		pad06(0),
		state(AssumedState::kInitialized)
	{}

	bool BSSoundHandle::FadeInPlay(std::uint16_t a_fadeTimeMS)
	{
		using func_t = decltype(&BSSoundHandle::FadeInPlay);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::FadeInPlay };
		return func(this, a_fadeTimeMS);
	}

	bool BSSoundHandle::FadeOutAndRelease(std::uint16_t a_fadeTimeMS)
	{
		using func_t = decltype(&BSSoundHandle::FadeOutAndRelease);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::FadeOutAndRelease };
		return func(this, a_fadeTimeMS);
	}

	std::uint64_t BSSoundHandle::GetDuration()
	{
		using func_t = decltype(&BSSoundHandle::GetDuration);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::GetDuration };
		return func(this);
	}

	bool BSSoundHandle::IsPlaying() const
	{
		using func_t = decltype(&BSSoundHandle::IsPlaying);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::IsPlaying };
		return func(this);
	}

	bool BSSoundHandle::IsValid() const
	{
		using func_t = decltype(&BSSoundHandle::IsValid);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::IsValid };
		return func(this);
	}

	bool BSSoundHandle::SetFrequency(float a_frequency)
	{
		using func_t = decltype(&BSSoundHandle::SetFrequency);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::SetFrequency };
		return func(this, a_frequency);
	}

	bool BSSoundHandle::SetPosition(float a_x, float a_y, float a_z)
	{
		using func_t = bool (*)(BSSoundHandle*, float, float, float);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::SetPosition };
		return func(this, a_x, a_y, a_z);
	}

	bool BSSoundHandle::SetPosition(const NiPoint3& a_pos)
	{
		return SetPosition(a_pos.x, a_pos.y, a_pos.z);
	}

	void BSSoundHandle::SetObjectToFollow(NiAVObject* a_node)
	{
		using func_t = decltype(&BSSoundHandle::SetObjectToFollow);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::SetObjectToFollow };
		return func(this, a_node);
	}

	void BSSoundHandle::SetOutputModel(const BSISoundOutputModel* a_outputModel)
	{
		using func_t = decltype(&BSSoundHandle::SetOutputModel);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::SetOutputModel };
		return func(this, a_outputModel);
	}

	bool BSSoundHandle::SetVolume(float a_volume)
	{
		using func_t = decltype(&BSSoundHandle::SetVolume);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::SetVolume };
		return func(this, a_volume);
	}

	bool BSSoundHandle::Stop()
	{
		using func_t = decltype(&BSSoundHandle::Stop);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::Stop };
		return func(this);
	}

	bool BSSoundHandle::Play()
	{
		using func_t = decltype(&BSSoundHandle::Play);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::Play };
		return func(this);
	}

	bool BSSoundHandle::Pause()
	{
		using func_t = decltype(&BSSoundHandle::Pause);
		static REL::Relocation<func_t> func{ Offset::BSSoundHandle::Pause };
		return func(this);
	}
}

