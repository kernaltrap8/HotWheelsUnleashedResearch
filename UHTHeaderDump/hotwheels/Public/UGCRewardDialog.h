#pragma once
#include "CoreMinimal.h"
#include "GameSpecificDialog.h"
#include "UGCRewardDialog.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UUGCRewardDialog : public UGameSpecificDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 AddedCoins;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 AddedGears;
    
public:
    UUGCRewardDialog();

};

