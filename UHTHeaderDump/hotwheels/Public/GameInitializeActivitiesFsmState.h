#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=InitializeActivitiesFsmState -FallbackName=InitializeActivitiesFsmState
#include "GameInitializeActivitiesFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameInitializeActivitiesFsmState : public UInitializeActivitiesFsmState {
    GENERATED_BODY()
public:
    UGameInitializeActivitiesFsmState();

};

