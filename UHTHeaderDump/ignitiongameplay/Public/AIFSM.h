#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "AIFSM.generated.h"

class UAIState;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UAIFSM : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAIState* Root;
    
public:
    UAIFSM();

};

