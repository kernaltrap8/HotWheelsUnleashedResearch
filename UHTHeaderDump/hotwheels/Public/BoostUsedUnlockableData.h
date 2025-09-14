#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "BoostUsedUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UBoostUsedUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinutesToUnlock;
    
    UBoostUsedUnlockableData();

};

