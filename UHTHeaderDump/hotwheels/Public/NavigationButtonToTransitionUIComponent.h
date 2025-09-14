#pragma once
#include "CoreMinimal.h"
#include "UIFsmStateBehaviourComponent.h"
#include "NavigationButtonToTransitionUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UNavigationButtonToTransitionUIComponent : public UUIFsmStateBehaviourComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> OfflineNavigationButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> OnlineNavigationButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> NavigationButtonsToTransitionsMap;
    
public:
    UNavigationButtonToTransitionUIComponent();

};

