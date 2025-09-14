#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=S2SGameSessionComponentBase -FallbackName=S2SGameSessionComponentBase
#include "S2SGameSessionComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class S2SSESSIONINTERFACE_API US2SGameSessionComponent : public US2SGameSessionComponentBase {
    GENERATED_BODY()
public:
    US2SGameSessionComponent(const FObjectInitializer& ObjectInitializer);

};

