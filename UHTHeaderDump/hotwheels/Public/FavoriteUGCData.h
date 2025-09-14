#pragma once
#include "CoreMinimal.h"
#include "FavoriteUGCData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FFavoriteUGCData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FString> FavoriteTracks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FString> FavoriteLiveries;
    
    FFavoriteUGCData();
};

