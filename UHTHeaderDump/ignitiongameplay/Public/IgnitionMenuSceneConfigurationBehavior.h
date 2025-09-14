#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "IgnitionMenuSceneConfigurationBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionMenuSceneConfigurationBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SceneConfigurationName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ForceLoadSceneElements;
    
public:
    UIgnitionMenuSceneConfigurationBehavior();

};

