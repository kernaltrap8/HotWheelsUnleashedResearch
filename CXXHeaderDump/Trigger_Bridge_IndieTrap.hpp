#ifndef UE4SS_SDK_Trigger_Bridge_IndieTrap_HPP
#define UE4SS_SDK_Trigger_Bridge_IndieTrap_HPP

class ATrigger_Bridge_IndieTrap_C : public AIgnitionAmbientSoundTriggerWwise
{
    class UIgnitionAudioPlayerInteriorComponent* IgnitionAudioPlayerInterior;         // 0x0290 (size: 0x8)
    class UIgnitionLateReverbComponent* IgnitionLateReverb;                           // 0x0298 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x02A0 (size: 0x8)

}; // Size: 0x2A8

#endif
