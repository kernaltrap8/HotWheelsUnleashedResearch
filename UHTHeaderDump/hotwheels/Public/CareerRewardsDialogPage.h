#pragma once
#include "CoreMinimal.h"
#include "GameSpecificDialog.h"
#include "CareerRewardsDialogPage.generated.h"

class UCareerRewardItemBigWidget;
class UCareerRewardItemModel;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCareerRewardsDialogPage : public UGameSpecificDialog {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCareerRewardItemBigWidget* RewardLeft;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCareerRewardItemBigWidget* RewardCenter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCareerRewardItemBigWidget* RewardRight;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UCareerRewardItemModel*> Model;
    
public:
    UCareerRewardsDialogPage();

};

