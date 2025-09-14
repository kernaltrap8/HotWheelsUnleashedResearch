#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "Templates/SubclassOf.h"
#include "IgnitionFsmState.generated.h"

class APlayerController;
class UIgnitionFsm;
class UIgnitionFsmStateBehavior;

UCLASS(Blueprintable)
class IGNITIONSERVICES_API UIgnitionFsmState : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bActionHandlingEnabled;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionFsmStateBehavior*> StateBehaviors;
    
public:
    UIgnitionFsmState();

    UFUNCTION(BlueprintCallable)
    void TriggerTransition(const FName Transition, bool FlushUpdate, int32 Priority);
    
    UFUNCTION(BlueprintCallable)
    void TriggerLabel(const FName Label, bool FlushUpdate, int32 Priority);
    
    UFUNCTION(BlueprintCallable)
    void TriggerExit(const FName ExitCode, bool FlushUpdate);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnUpdate(const float DeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnExit();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEnter();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnAction(const FString& Action, const FString& Parameter);
    
public:
    UFUNCTION(BlueprintCallable)
    void NativeOnAction(const APlayerController* Sender, const FString& Action, const FString& Parameter);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetStateBehaviorsByType(TSubclassOf<UIgnitionFsmStateBehavior> Class, TArray<UIgnitionFsmStateBehavior*>& OutStateBehaviors) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionFsmStateBehavior* GetStateBehaviorByType(TSubclassOf<UIgnitionFsmStateBehavior> Class) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlayerController* GetOwningPlayerController() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionFsm* GetOwningFSM() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeOnUpdate(const float DeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeOnExit();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeOnEnter();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeOnAction(const FString& Action, const FString& Parameter);
    
};

