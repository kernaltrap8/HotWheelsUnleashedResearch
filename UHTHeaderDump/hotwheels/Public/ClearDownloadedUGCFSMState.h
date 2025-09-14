#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoginOperation -FallbackName=IgnitionLoginOperation
#include "ClearDownloadedUGCFSMState.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UClearDownloadedUGCFSMState : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCheckForUnpairStatus;
    
public:
    UClearDownloadedUGCFSMState();

};

