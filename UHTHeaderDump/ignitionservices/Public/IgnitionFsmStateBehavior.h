#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "IgnitionFsmStateBehavior.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONSERVICES_API UIgnitionFsmStateBehavior : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UIgnitionFsmStateBehavior();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnUpdate(const float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnExit();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEnter();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnAction(const FString& Action, const FString& Parameter);
    
};

