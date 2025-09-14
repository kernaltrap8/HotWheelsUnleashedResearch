#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=UniqueNetIdRepl -FallbackName=UniqueNetIdRepl
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionPlayerState -FallbackName=IgnitionPlayerState
#include "GameEOSPlayerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AGameEOSPlayerState : public AIgnitionPlayerState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_EOSUniqueId, meta=(AllowPrivateAccess=true))
    FUniqueNetIdRepl EOSUniqueId;
    
public:
    AGameEOSPlayerState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRep_EOSUniqueId();
    
};

