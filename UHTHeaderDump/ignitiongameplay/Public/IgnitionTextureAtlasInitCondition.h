#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "IgnitionTextureAtlasInitCondition.generated.h"

class AIgnitionCompetitor;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionTextureAtlasInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionCompetitor*> Competitors;
    
public:
    UIgnitionTextureAtlasInitCondition();

};

