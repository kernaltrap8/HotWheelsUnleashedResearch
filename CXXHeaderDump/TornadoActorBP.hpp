#ifndef UE4SS_SDK_TornadoActorBP_HPP
#define UE4SS_SDK_TornadoActorBP_HPP

class ATornadoActorBP_C : public ATornadoActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0298 (size: 0x8)
    class UIgnitionAkComponent* IgnitionAk;                                           // 0x02A0 (size: 0x8)
    class UParticleSystemComponent* P_TornadoDust;                                    // 0x02A8 (size: 0x8)
    float Angle;                                                                      // 0x02B0 (size: 0x4)

    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_TornadoActorBP(int32 EntryPoint);
}; // Size: 0x2B4

#endif
