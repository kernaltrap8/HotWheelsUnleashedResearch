#pragma once
#include "CoreMinimal.h"
#include "EEventType.h"
#include "ERaceCompletedPosCondition.h"
#include "UnlockableData.h"
#include "FinishedRaceUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UFinishedRaceUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EEventType> EventTypesToUnlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ERaceCompletedPosCondition RacePosConditionToUnlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RacesToComplete;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> EnvironmentKeysToUnlock;
    
    UFinishedRaceUnlockableData();

};

