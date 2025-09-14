#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "CareerSecretPadUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCareerSecretPadUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CounterToUnlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllAvailableToUnlock;
    
    UCareerSecretPadUnlockableData();

};

