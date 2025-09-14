#pragma once
#include "CoreMinimal.h"
#include "EEventType.h"
#include "ERaceCompletedPosCondition.h"
#include "UnlockableData.h"
#include "FinishedDLCRaceUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UFinishedDLCRaceUnlockableData : public UUnlockableData {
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
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RequiredDLC;
    
    UFinishedDLCRaceUnlockableData();

};

