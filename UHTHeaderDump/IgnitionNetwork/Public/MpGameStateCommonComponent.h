#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "BPUniqueNetId.h"
#include "EMultiplayerPlayerStateFlags.h"
#include "MpGameStateCommonComponent.generated.h"

class APlayerState;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UMpGameStateCommonComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UMpGameStateCommonComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocalPlayerState(const APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocalPlayer(int32 PlayerId);
    
    UFUNCTION(BlueprintCallable)
    FBPUniqueNetId GetPlayerUniqueNetId(int32 PlayerId);
    
    UFUNCTION(BlueprintCallable)
    void GetPlayerStateByUniqueNetId(FBPUniqueNetId UserId, APlayerState*& PlayerState);
    
    UFUNCTION(BlueprintCallable)
    APlayerState* GetPlayerState(int32 PlayerId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetPlayersStatesWithFlags(TArray<APlayerState*>& PlayersStates, int32 Bitmask) const;
    
    UFUNCTION(BlueprintCallable)
    int32 GetNumPlayersWithFlags(int32 FlagsBitmask);
    
    UFUNCTION(BlueprintCallable)
    int32 GetNumPlayersWithFlag(EMultiplayerPlayerStateFlags Flag);
    
    UFUNCTION(BlueprintCallable)
    void GetHostPlayerState(APlayerState*& PlayerState);
    
};

