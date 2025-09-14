#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Templates/SubclassOf.h"
#include "IgnitionFsmFunctionLibrary.generated.h"

class UIgnitionFsm;
class UIgnitionFsmState;

UCLASS(Blueprintable)
class IGNITIONSERVICES_API UIgnitionFsmFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionFsmFunctionLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool DefineFsmTransition(UIgnitionFsm* fsm, FName StartStateName, FName Transition, FName DestStateName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool DefineFsmState(UIgnitionFsm* fsm, FName NewStateName, TSubclassOf<UIgnitionFsmState> NewState);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool DefineFsmLabel(UIgnitionFsm* fsm, FName Label, FName DestStateName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool DefineFsmEntryPoint(UIgnitionFsm* fsm, FName DefaultEntryPoint);
    
};

