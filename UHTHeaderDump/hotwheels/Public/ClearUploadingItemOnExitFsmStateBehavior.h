#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "EUGCType.h"
#include "ClearUploadingItemOnExitFsmStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UClearUploadingItemOnExitFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUGCType ItemToClear;
    
public:
    UClearUploadingItemOnExitFsmStateBehavior();

};

