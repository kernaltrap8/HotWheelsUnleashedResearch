#pragma once
#include "CoreMinimal.h"
#include "LanguageSettings.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FLanguageSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName Culture;
    
    FLanguageSettings();
};

