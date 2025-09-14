#pragma once
#include "CoreMinimal.h"
#include "UIFsmStateBehaviourComponent.h"
#include "ToUGCBrowsingButtonUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UToUGCBrowsingButtonUIComponent : public UUIFsmStateBehaviourComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ToUGCBrowsingButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ToUGCBrowsingTransition;
    
public:
    UToUGCBrowsingButtonUIComponent();

};

