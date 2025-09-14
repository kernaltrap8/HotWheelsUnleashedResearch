#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "Templates/SubclassOf.h"
#include "PlayerControllerTypeInitializationCondition.generated.h"

class APlayerController;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UPlayerControllerTypeInitializationCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<APlayerController> PlayerControllerType;
    
    UPlayerControllerTypeInitializationCondition();

};

