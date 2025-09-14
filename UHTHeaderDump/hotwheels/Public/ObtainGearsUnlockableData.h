#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "ObtainGearsUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UObtainGearsUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 GearsToObtain;
    
    UObtainGearsUnlockableData();

};

