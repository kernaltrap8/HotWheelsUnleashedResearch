#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "DriftPerformedUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDriftPerformedUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CmToUnlock;
    
    UDriftPerformedUnlockableData();

};

