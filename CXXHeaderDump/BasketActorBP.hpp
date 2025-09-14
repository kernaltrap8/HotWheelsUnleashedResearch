#ifndef UE4SS_SDK_BasketActorBP_HPP
#define UE4SS_SDK_BasketActorBP_HPP

class ABasketActorBP_C : public ABasketActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0280 (size: 0x8)
    class UTrackEditorCollisionShape* TrackEditorCollisionShape;                      // 0x0288 (size: 0x8)
    class UParticleSystemComponent* VehicleSuccessParticle1;                          // 0x0290 (size: 0x8)
    class UParticleSystemComponent* VehicleSuccessParticle;                           // 0x0298 (size: 0x8)
    class UAkComponent* AkVehiclePassedEvent;                                         // 0x02A0 (size: 0x8)
    class UIgnitionStaticMeshComponent* Structure;                                    // 0x02A8 (size: 0x8)

    void VehicleOverlapSuccessEvent(class AGameBaseVehicle* InVehicle);
    void ExecuteUbergraph_BasketActorBP(int32 EntryPoint);
}; // Size: 0x2B0

#endif
