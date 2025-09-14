#pragma once
#include "CoreMinimal.h"
#include "SlotNameLoadSetting.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FSlotNameLoadSetting {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SlotName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsActive;
    
    FSlotNameLoadSetting();
};

