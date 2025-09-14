#pragma once
#include "CoreMinimal.h"
#include "GeneralGameSettings.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FGeneralGameSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 AIDIFFICULTY;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsUsingInches;
    
    FGeneralGameSettings();
};

