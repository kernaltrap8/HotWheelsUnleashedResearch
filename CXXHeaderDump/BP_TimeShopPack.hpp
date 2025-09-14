#ifndef UE4SS_SDK_BP_TimeShopPack_HPP
#define UE4SS_SDK_BP_TimeShopPack_HPP

class ABP_TimeShopPack_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0220 (size: 0x8)
    class UStaticMeshComponent* TimeShopPlane;                                        // 0x0228 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0230 (size: 0x8)
    float SpeedX;                                                                     // 0x0238 (size: 0x4)
    float MultX;                                                                      // 0x023C (size: 0x4)
    float SpeedY;                                                                     // 0x0240 (size: 0x4)
    float MultY;                                                                      // 0x0244 (size: 0x4)

    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_TimeShopPack(int32 EntryPoint);
}; // Size: 0x248

#endif
