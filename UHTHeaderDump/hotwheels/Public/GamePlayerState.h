#pragma once
#include "CoreMinimal.h"
#include "CompetitorSelectionData.h"
#include "GameEOSPlayerState.h"
#include "OnPlayerSelectionChangedDelegateDelegate.h"
#include "OwningPlayerDelegateDelegate.h"
#include "RiderCustomizationData.h"
#include "GamePlayerState.generated.h"

class UMpPlayerStateComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API AGamePlayerState : public AGameEOSPlayerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpPlayerStateComponent* MpPlayerStateComponent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerSelectionChangedDelegate OnSelectionChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOwningPlayerDelegate OnIsOwningSessionPlayerChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_OwnsSession, meta=(AllowPrivateAccess=true))
    bool bSessionOwner;
    
public:
    AGamePlayerState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void OnRep_OwnsSession();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FRiderCustomizationData GetRiderCustomizationData() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FCompetitorSelectionData GetCompetitorSelection() const;
    
};

