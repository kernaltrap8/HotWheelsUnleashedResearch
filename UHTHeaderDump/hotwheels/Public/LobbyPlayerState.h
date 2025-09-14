#pragma once
#include "CoreMinimal.h"
#include "MenuPlayerState.h"
#include "LobbyPlayerState.generated.h"

class UPlayerStateSelectionValidationComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API ALobbyPlayerState : public AMenuPlayerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerStateSelectionValidationComponent* SelectionValidationComponent;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_IsInVehicleSelection, meta=(AllowPrivateAccess=true))
    bool bIsInVehicleSelection;
    
public:
    ALobbyPlayerState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRep_IsInVehicleSelection();
    
};

