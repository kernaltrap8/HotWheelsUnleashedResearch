#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
#include "IgnitionDriver.h"
#include "IgnitionPilotComponent.h"
#include "IgnitionDriverComponent.generated.h"

class UIgnitionCarComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionDriverComponent : public UIgnitionPilotComponent, public IIgnitionDriver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCarComponent* Car;
    
public:
    UIgnitionDriverComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetIKs(FTransform& LeftHandIK, FTransform& RightHandIK, FTransform& ThrottlePedalIK, FTransform& BrakePedalIK, FTransform& ClutchPedalIK, FTransform& HandbrakeIK, FTransform& GearIK) const;
    

    // Fix for true pure virtual functions not being implemented
};

