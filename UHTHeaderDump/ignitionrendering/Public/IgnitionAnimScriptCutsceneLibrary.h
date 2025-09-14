#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimVoidExpression -FallbackName=IgnitionAnimVoidExpression
#include "IgnitionAnimScriptCutsceneLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionAnimScriptCutsceneLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionAnimScriptCutsceneLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression IsCutscenePlaying(UPARAM(Ref) bool& Boolean, FName Cutscene);
    
};

