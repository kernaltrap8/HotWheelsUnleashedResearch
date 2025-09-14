#ifndef UE4SS_SDK_BlindBoxLightRig_BP_HPP
#define UE4SS_SDK_BlindBoxLightRig_BP_HPP

class ABlindBoxLightRig_BP_C : public AIgnitionActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0220 (size: 0x8)
    class USpotLightComponent* Menu_SpotLight3;                                       // 0x0228 (size: 0x8)
    class ULensFlaresComponent* LensFlares;                                           // 0x0230 (size: 0x8)
    class UStaticMeshComponent* Menu_BankLightSM;                                     // 0x0238 (size: 0x8)
    class USpotLightComponent* Menu_SpotLight2;                                       // 0x0240 (size: 0x8)
    class USpotLightComponent* Menu_SpotLight1;                                       // 0x0248 (size: 0x8)
    class UPostProcessComponent* Menu_PostProcess;                                    // 0x0250 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BlindBoxLightRig_BP(int32 EntryPoint);
}; // Size: 0x258

#endif
