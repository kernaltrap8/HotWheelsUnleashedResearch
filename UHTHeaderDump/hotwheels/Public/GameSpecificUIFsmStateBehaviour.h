#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "NavigationButtonSetup.h"
#include "Templates/SubclassOf.h"
#include "GameSpecificUIFsmStateBehaviour.generated.h"

class UIgnitionWidget;
class UUIFsmStateBehaviourComponent;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificUIFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionWidget> WidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ClearLayerOnExit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisableSplitScreenLayering;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UUIFsmStateBehaviourComponent*> Components;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* WidgetPtr;
    
public:
    UGameSpecificUIFsmStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void OnTriggerTransitionRequest(const UUIFsmStateBehaviourComponent* InSender, const FName& InTriggerName, bool bInFlushUpdate, int32 InPriority);
    
    UFUNCTION(BlueprintCallable)
    void OnTriggerLabelRequest(const UUIFsmStateBehaviourComponent* InSender, const FName& InTriggerName, bool bInFlushUpdate, int32 InPriority);
    
    UFUNCTION(BlueprintCallable)
    void OnTriggerExitRequest(const UUIFsmStateBehaviourComponent* InSender, const FName& InTriggerName, bool bInFlushUpdate);
    
    UFUNCTION(BlueprintCallable)
    void OnSetupButtonRequest(const UUIFsmStateBehaviourComponent* InSender, const FNavigationButtonSetup& InButtonSetup);
    
    UFUNCTION(BlueprintCallable)
    void OnBuildButtonListRequest(const UUIFsmStateBehaviourComponent* InSender, const TArray<FName>& InButtonsList);
    
    UFUNCTION(BlueprintCallable)
    void InternalOnNavigationButtonInteraction(const FName& InButtonId);
    
};

