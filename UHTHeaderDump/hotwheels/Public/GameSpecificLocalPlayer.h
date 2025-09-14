#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLocalPlayer -FallbackName=IgnitionLocalPlayer
#include "Templates/SubclassOf.h"
#include "GameSpecificLocalPlayer.generated.h"

class UBasementCollectionManager;
class UBlindBoxManager;
class UCarCollectionUIManager;
class UCareerManager;
class UDLCStoreManager;
class UGameAnalyticsEventsMenuManager;
class UGameUGCManager;
class ULiveryRemoteGameDataManager;
class ULocalPlayer;
class UNewElementsManager;
class UOnlineStatisticsManager;
class UPlayerCreditsOverlayManager;
class UPlayerProfileOverlayManager;
class UProfileCollectionManager;
class UProjectionEditorLocalProjectsManager;
class URacingSeasonCollectionManager;
class URewardsManager;
class UTileMarketingOverlayManager;
class UTimeShopDataManager;
class UTimeShopUIManager;
class UTrackModulesManager;
class UTracksManager;
class UUGCContestManager;
class UUnlockablesManager;
class UVehicleCollectionManager;

UCLASS(Blueprintable, NonTransient)
class UGameSpecificLocalPlayer : public UIgnitionLocalPlayer {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UNewElementsManager> NewElementsManagerClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UVehicleCollectionManager* VehicleCollectionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProfileCollectionManager* ProfileCollectionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URacingSeasonCollectionManager* RacingSeasonCollectionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UOnlineStatisticsManager* OnlineStatisticsManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTracksManager* TracksManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackModulesManager* TrackModulesManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URewardsManager* RewardsManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBasementCollectionManager* BasementCollectionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULiveryRemoteGameDataManager* LiveryRemoteGameDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameUGCManager* GameUGCManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCareerManager* CareerManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayerCreditsOverlayManager* PlayerCreditsOverlayManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayerProfileOverlayManager* PlayerProfileOverlayManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTimeShopDataManager* TimeShopDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCarCollectionUIManager* CarCollectionUIManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTimeShopUIManager* TimeShopUIManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBlindBoxManager* BlindBoxManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUnlockablesManager* UnlockablesManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionEditorLocalProjectsManager* LocalProjectsManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTileMarketingOverlayManager* TileMarketingOverlayManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameAnalyticsEventsMenuManager* GameAnalyticsEventsMenuManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDLCStoreManager* DLCStoreManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UNewElementsManager* NewElementsManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUGCContestManager* UGCContestManager;
    
public:
    UGameSpecificLocalPlayer();

private:
    UFUNCTION(BlueprintCallable)
    void OnLocalPlayerRemoved(ULocalPlayer* RemovedPlayer);
    
};

