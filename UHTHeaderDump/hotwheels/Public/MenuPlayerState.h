#pragma once
#include "CoreMinimal.h"
#include "CompetitorSelectionData.h"
#include "GamePlayerState.h"
#include "MenuPlayerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AMenuPlayerState : public AGamePlayerState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_Selection, meta=(AllowPrivateAccess=true))
    FCompetitorSelectionData CompetitorSelection;
    
public:
    AMenuPlayerState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRep_Selection();
    
};

