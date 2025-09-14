#pragma once
#include "CoreMinimal.h"
#include "GamePlayerState.h"
#include "RiderCustomizationData.h"
#include "RacePlayerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ARacePlayerState : public AGamePlayerState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_Selection, meta=(AllowPrivateAccess=true))
    FRiderCustomizationData RiderCustomization;
    
public:
    ARacePlayerState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRep_Selection();
    
};

