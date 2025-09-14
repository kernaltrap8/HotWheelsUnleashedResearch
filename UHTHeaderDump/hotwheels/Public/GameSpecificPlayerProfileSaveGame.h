#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=TextureData -FallbackName=TextureData
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionSaveGame -FallbackName=IgnitionSaveGame
#include "BasementCollectionData.h"
#include "BasementCustomizationData.h"
#include "ENewElementType.h"
#include "NewElementsCollection.h"
#include "OfficialTrackProgressData.h"
#include "ProfileItemCollectionData.h"
#include "RacingSeasonCollectionData.h"
#include "VehicleCollectionData.h"
#include "GameSpecificPlayerProfileSaveGame.generated.h"

class UCareerData;
class UPlayerProfile;
class UTrackModulesProgressData;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameSpecificPlayerProfileSaveGame : public UIgnitionSaveGame {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    UPlayerProfile* PlayerProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FVehicleCollectionData> VehicleCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FProfileItemCollectionData> TagCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FProfileItemCollectionData> BackgroundCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FProfileItemCollectionData> CardBackgroundCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FProfileItemCollectionData> IconCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FOfficialTrackProgressData> OfficialTrackProgress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FBasementCollectionData> VariantCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FBasementCustomizationData BasementConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    UCareerData* CareerData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    UTrackModulesProgressData* TrackModulesProgressData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonCollectionData> SeasonOneRacingSeasonRewardCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonCollectionData> SeasonTwoRacingSeasonRewardCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonCollectionData> SeasonThreeRacingSeasonRewardCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonCollectionData> SeasonFourRacingSeasonRewardCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TSet<FName> EncounteredDLCs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<ENewElementType, FNewElementsCollection> NewElementsCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<FString, FTextureData> TileMarketingDownloadedTextures;
    
public:
    UGameSpecificPlayerProfileSaveGame();

};

