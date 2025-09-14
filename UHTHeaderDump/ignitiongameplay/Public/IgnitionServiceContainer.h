#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AIModule -ObjectName=BTService -FallbackName=BTService
#include "IgnitionServiceContainer.generated.h"

class UIgnitionServiceNode;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionServiceContainer : public UBTService {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionServiceNode*> ServiceNodeContainer;
    
    UIgnitionServiceContainer();

};

