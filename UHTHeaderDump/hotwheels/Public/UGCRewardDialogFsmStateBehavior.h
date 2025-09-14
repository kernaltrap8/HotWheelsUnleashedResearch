#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "Templates/SubclassOf.h"
#include "UGCRewardDialogFsmStateBehavior.generated.h"

class UUGCRewardDialog;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UUGCRewardDialogFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DialogName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DialogLayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUGCRewardDialog> RewardDialogClass;
    
public:
    UUGCRewardDialogFsmStateBehavior();

};

