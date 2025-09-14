#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "CareerRewardItemBigWidget.generated.h"

class UIgnitionTextBlock;
class UImage;
class UItemModel;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCareerRewardItemBigWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* RewardBkg;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* RewardImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* RewardType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* RewardTitle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* RewardNumericTitle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool PlayingDelayedAnim;
    
    UCareerRewardItemBigWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetCareerRewardItemModel(UItemModel* InItemModel);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlayResetAnim();
    
};

