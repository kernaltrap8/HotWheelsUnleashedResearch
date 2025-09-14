#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionActivablesManagerComponent -FallbackName=IgnitionActivablesManagerComponent
#include "FireParticlesInfo.h"
#include "FireParticlesManagerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UFireParticlesManagerComponent : public UIgnitionActivablesManagerComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FFireParticlesInfo> FireParticlesInfos;
    
public:
    UFireParticlesManagerComponent(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void VehicleFinished(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void HoleshotAchieved(FName InCompetitorId);
    
};

