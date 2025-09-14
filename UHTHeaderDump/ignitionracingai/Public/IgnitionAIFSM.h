#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionAIFSM.generated.h"

class UIgnitionAIFSMControlElement;
class UIgnitionAIFSMService;
class UIgnitionAIFSMState;
class UIgnitionAIFSMTransition;

UCLASS(Blueprintable)
class IGNITIONRACINGAI_API UIgnitionAIFSM : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UIgnitionAIFSMState*> States;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UIgnitionAIFSMService*> InstantiatedServices;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UIgnitionAIFSMControlElement*> InstantiatedControlElements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionAIFSMTransition*> InstantiatedTransitions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionAIFSMState* CurrentState;
    
public:
    UIgnitionAIFSM();

};

