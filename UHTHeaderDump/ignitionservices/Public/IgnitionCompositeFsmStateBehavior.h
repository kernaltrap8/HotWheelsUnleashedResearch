#pragma once
#include "CoreMinimal.h"
#include "IgnitionFsmStateBehavior.h"
#include "Templates/SubclassOf.h"
#include "IgnitionCompositeFsmStateBehavior.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONSERVICES_API UIgnitionCompositeFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionFsmStateBehavior*> StateBehaviors;
    
public:
    UIgnitionCompositeFsmStateBehavior();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetInternalStateBehaviorsByType(TSubclassOf<UIgnitionFsmStateBehavior> Class, TArray<UIgnitionFsmStateBehavior*>& OutStateBehaviors) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeOnUpdate(const float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeOnExit();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeOnEnter();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeOnAction(const FString& Action, const FString& Parameter);
    
};

