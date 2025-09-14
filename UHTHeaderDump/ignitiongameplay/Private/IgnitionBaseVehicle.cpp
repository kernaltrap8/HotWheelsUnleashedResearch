#include "IgnitionBaseVehicle.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=TuningComponent -FallbackName=TuningComponent
#include "IgnitionVisibilityComponent.h"

AIgnitionBaseVehicle::AIgnitionBaseVehicle(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CollisionChannelToManageOnRespawn.AddDefaulted(1);
    this->CollisionCheckPositionOffsets.AddDefaulted(5);
    this->Visibility = CreateDefaultSubobject<UIgnitionVisibilityComponent>(TEXT("Visibility"));
    this->TuningComponent = CreateDefaultSubobject<UTuningComponent>(TEXT("TuningComponent"));
}

void AIgnitionBaseVehicle::FinalizeCustomization() {
}


