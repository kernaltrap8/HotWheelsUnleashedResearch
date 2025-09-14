#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionPilot -FallbackName=IgnitionPilot
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionPilotInfo -FallbackName=IgnitionPilotInfo
#include "IgnitionCosmeticPilotComponent.generated.h"

class AActor;
class UIgnitionCosmeticVehicleComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCosmeticPilotComponent : public UActorComponent, public IIgnitionPilot {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    FIgnitionPilotInfo PilotInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCosmeticVehicleComponent* Vehicle;
    
public:
    UIgnitionCosmeticPilotComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void Uninitialize();
    
    UFUNCTION(BlueprintCallable)
    void Initialize();
    
    UFUNCTION(BlueprintCallable)
    void GetOut();
    
    UFUNCTION(BlueprintCallable)
    void GetIn();
    
    UFUNCTION(BlueprintCallable)
    void Construct(AActor* InVehicleActor);
    
    UFUNCTION(BlueprintCallable)
    void AssignToVehicle(AActor* InVehicle);
    

    // Fix for true pure virtual functions not being implemented
};

