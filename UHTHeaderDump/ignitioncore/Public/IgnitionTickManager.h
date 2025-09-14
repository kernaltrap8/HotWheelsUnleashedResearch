#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "IgnitionTickManager.generated.h"

class UIgnitionTickFunctionHandle;

UCLASS(Blueprintable)
class IGNITIONCORE_API AIgnitionTickManager : public AInfo {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionTickFunctionHandle*> TickFunctions;
    
public:
    AIgnitionTickManager(const FObjectInitializer& ObjectInitializer);

};

