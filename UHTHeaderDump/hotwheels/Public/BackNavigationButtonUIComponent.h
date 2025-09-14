#pragma once
#include "CoreMinimal.h"
#include "UIFsmStateBehaviourComponent.h"
#include "BackNavigationButtonUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UBackNavigationButtonUIComponent : public UUIFsmStateBehaviourComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeaveOnlineSessionButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackTransition;
    
public:
    UBackNavigationButtonUIComponent();

};

