#include "GameFollowTargetCameraBaseBehavior.h"
#include "GameFollowTargetCameraBaseParams.h"

UGameFollowTargetCameraBaseBehavior::UGameFollowTargetCameraBaseBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Params = CreateDefaultSubobject<UGameFollowTargetCameraBaseParams>(TEXT("Params"));
    this->Config = NULL;
    this->UseConfig = false;
    this->Target = NULL;
    this->ImpulseTimer = 0.00f;
    this->IsOnGround = true;
    this->IsOnGroundDelay = 0.00f;
    this->GroundOrAirTimer = 0.00f;
    this->OnGroundFactor = 1.00f;
    this->TerrainUpAlignTimer = 0.00f;
    this->AirBlockOrient = false;
    this->HasGroundImpulse = false;
}

void UGameFollowTargetCameraBaseBehavior::VehicleHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}


