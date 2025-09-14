#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "GameAIFSMControlElement.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameAIFSMControlElement : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
    UGameAIFSMControlElement();

};

