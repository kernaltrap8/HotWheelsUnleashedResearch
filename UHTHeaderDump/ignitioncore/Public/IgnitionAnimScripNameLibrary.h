#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionAnimFuzzyExpression.h"
#include "IgnitionAnimNameExpression.h"
#include "IgnitionAnimVoidExpression.h"
#include "IgnitionAnimScripNameLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionAnimScripNameLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionAnimScripNameLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimVoidExpression StoreName(UPARAM(Ref) FName& Name, const FIgnitionAnimNameExpression& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression NotEquals(const FIgnitionAnimNameExpression& A, const FIgnitionAnimNameExpression& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimNameExpression LoadNameImmediate(FName Name);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimNameExpression LoadName(UPARAM(Ref) FName& Name);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionAnimFuzzyExpression Equals(const FIgnitionAnimNameExpression& A, const FIgnitionAnimNameExpression& B);
    
};

