#pragma once
#include "CoreMinimal.h"
#include "BasementSlotCustomizationData.h"
#include "BasementCustomizationData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FBasementCustomizationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FBasementSlotCustomizationData> CustomizationData;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FName> CupSlots;
    
public:
    FBasementCustomizationData();
};

