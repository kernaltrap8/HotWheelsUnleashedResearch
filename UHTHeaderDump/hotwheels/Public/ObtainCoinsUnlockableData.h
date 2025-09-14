#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "ObtainCoinsUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UObtainCoinsUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CoinsToObtain;
    
    UObtainCoinsUnlockableData();

};

