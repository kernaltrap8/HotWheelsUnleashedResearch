#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AIModule -ObjectName=BTTaskNode -FallbackName=BTTaskNode
#include "IgnitionTaskNode.generated.h"

class UIgnitionControlElement;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionTaskNode : public UBTTaskNode {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionControlElement*> ControlElements;
    
public:
    UIgnitionTaskNode();

};

