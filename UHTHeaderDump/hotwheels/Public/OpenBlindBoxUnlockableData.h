#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "OpenBlindBoxUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOpenBlindBoxUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BlindBoxesToOpen;
    
    UOpenBlindBoxUnlockableData();

};

