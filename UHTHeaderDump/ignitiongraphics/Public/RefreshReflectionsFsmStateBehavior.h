#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoadableFsmStateBehavior -FallbackName=IgnitionLoadableFsmStateBehavior
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "RefreshReflectionsFsmStateBehavior.generated.h"

class UIgnitionReflectionsRefresher;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGRAPHICS_API URefreshReflectionsFsmStateBehavior : public UIgnitionFsmStateBehavior, public IIgnitionLoadableFsmStateBehavior {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionReflectionsRefresher* ReflectionsRefresher;
    
public:
    URefreshReflectionsFsmStateBehavior();


    // Fix for true pure virtual functions not being implemented
};

