#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
#include "InitializationData.h"
#include "MatchSteteDelegateDelegate.h"
#include "OnInitializationDelegateDelegate.h"
#include "PlayerStateDelegateDelegate.h"
#include "PlayerControllerCommonComponent.generated.h"

class APlayerState;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UPlayerControllerCommonComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerStateDelegate OnPlayerStateChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMatchSteteDelegate OnMatchStateChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnGameStateChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInitializationDelegate OnInitialization;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInitializationDelegate OnSeamlessTravelInitialization;
    
    UPlayerControllerCommonComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveSeamlessTravelInitialization(FInitializationData InitializationData);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveInitialization(FInitializationData InitializationData);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerStateChanged(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    void HandleMatchStateChanged(FName MatchState);
    
    UFUNCTION(BlueprintCallable)
    void HandleGameStateChanged();
    
};

