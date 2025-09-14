#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "Templates/SubclassOf.h"
#include "IgnitionAudioManagersInitCondition.generated.h"

class AIgnitionAudioManagers;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionAudioManagersInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AIgnitionAudioManagers> AudioManagersActorClass;
    
    UIgnitionAudioManagersInitCondition();

};

