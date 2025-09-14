#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGhostData -FallbackName=IgnitionGhostData
#include "DownloadGhostComponent.generated.h"

class UGameLeaderboard;
class UGameLeaderboardRow;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UDownloadGhostComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DownloadTimerDuration;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, UGameLeaderboardRow*> BestGhostRows;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, UGameLeaderboardRow*> UGCTrackGhostRows;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bHasDownloadedBestGhost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    UGameLeaderboardRow* BestGhostRow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FIgnitionGhostData BestGhostData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameLeaderboard* Leaderboard;
    
public:
    UDownloadGhostComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void UGCTrackGhostRowRetrieved(int32 InErrorCodeResponse, UGameLeaderboardRow* InLeaderboardRow, const FIgnitionGhostData& InGhostData, bool bInHasValidGhost, const FBPDelegateHandle& InCallId);
    
    UFUNCTION(BlueprintCallable)
    void UGCTrackGhostDataRetrieved(int32 InErrorCodeResponse, UGameLeaderboardRow* InLeaderboardRow, const FIgnitionGhostData& InGhostData, bool bInHasValidGhost, const FBPDelegateHandle& InCallId);
    
    UFUNCTION(BlueprintCallable)
    void BestGhostRowRetrieved(bool bSuccess);
    
};

