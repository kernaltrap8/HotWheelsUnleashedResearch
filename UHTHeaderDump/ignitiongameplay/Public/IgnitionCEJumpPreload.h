#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "IgnitionCEJumpPreload.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCEJumpPreload : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SERJumpManagerID;
    
public:
    UIgnitionCEJumpPreload();

};

