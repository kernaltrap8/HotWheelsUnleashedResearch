#pragma once
#include "CoreMinimal.h"
#include "ECareerProgressUnlockableCondition.h"
#include "UnlockableData.h"
#include "CareerProgressUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCareerProgressUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECareerProgressUnlockableCondition UnlockableCondition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CounterToUnlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllAvailableToUnlock;
    
    UCareerProgressUnlockableData();

};

