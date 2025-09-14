#ifndef UE4SS_SDK_SteamJetActorBP_HPP
#define UE4SS_SDK_SteamJetActorBP_HPP

class ASteamJetActorBP_C : public ASteamJetActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UStaticMeshComponent* SM_Rock_Cluster_Assembled;                            // 0x0280 (size: 0x8)
    class UAkComponent* AkSprying;                                                    // 0x0288 (size: 0x8)
    class UAkComponent* AkCharging;                                                   // 0x0290 (size: 0x8)
    class UAkComponent* AkIdle;                                                       // 0x0298 (size: 0x8)

    void Get Ak by Status(ESteamJetActorStatus Status, class UAkComponent*& AkComponent);
    void OnEnterStatus(ESteamJetActorStatus NewStatus);
    void OnExitStatus(ESteamJetActorStatus OldStatus);
    void ExecuteUbergraph_SteamJetActorBP(int32 EntryPoint);
}; // Size: 0x2A0

#endif
