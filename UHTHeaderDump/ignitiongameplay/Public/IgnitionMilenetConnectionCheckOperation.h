#pragma once
#include "CoreMinimal.h"
#include "IgnitionLoginOperation.h"
#include "IgnitionMilenetConnectionCheckOperation.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionMilenetConnectionCheckOperation : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CanStillProceed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DialogWithProceed;
    
    UIgnitionMilenetConnectionCheckOperation();

};

