#ifndef UE4SS_SDK_AcmeRocketBP_HPP
#define UE4SS_SDK_AcmeRocketBP_HPP

class AAcmeRocketBP_C : public AAcmeRocket
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04A0 (size: 0x8)
    class UIgnitionAkComponent* SoundSFX;                                             // 0x04A8 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_AcmeRocketBP(int32 EntryPoint);
}; // Size: 0x4B0

#endif
