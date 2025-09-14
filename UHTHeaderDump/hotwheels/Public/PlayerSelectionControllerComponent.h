#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "CompetitorSelectionData.h"
#include "RiderCustomizationData.h"
#include "PlayerSelectionControllerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UPlayerSelectionControllerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPlayerSelectionControllerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetSelection(const FCompetitorSelectionData& InCompetitorSelection);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetRiderOnlySelection(const FRiderCustomizationData& InRiderCustomizationData);
    
};

