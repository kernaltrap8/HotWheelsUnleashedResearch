#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "InitializeAltimetryManagerCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UInitializeAltimetryManagerCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsServer;
    
public:
    UInitializeAltimetryManagerCondition();

};

