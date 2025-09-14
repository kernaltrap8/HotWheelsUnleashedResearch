#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=GameVotingComponent -FallbackName=GameVotingComponent
#include "GameSpecificVotingComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameSpecificVotingComponent : public UGameVotingComponent {
    GENERATED_BODY()
public:
    UGameSpecificVotingComponent(const FObjectInitializer& ObjectInitializer);

};

