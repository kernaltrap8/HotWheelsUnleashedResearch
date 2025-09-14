#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "RaceComponentsInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URaceComponentsInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsServer;
    
public:
    URaceComponentsInitCondition();

};

