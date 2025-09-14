#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "MpGameModeEloUpdaterComponent.generated.h"

class APlayerController;
class APlayerState;
class UUpdateSessionCallbackProxyAdvanced;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UMpGameModeEloUpdaterComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUpdateSessionCallbackProxyAdvanced* UpdateSessionProxy;
    
public:
    UMpGameModeEloUpdaterComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void PlayerStateChanged(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerRemoved(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable)
    void HandleNewPlayer(APlayerController* Player);
    
};

