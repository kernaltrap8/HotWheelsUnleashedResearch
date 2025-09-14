#pragma once
#include "CoreMinimal.h"
#include "RacingSeasonItemModelData.h"
#include "SelectionItemModel.h"
#include "ProfileGoodieItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UProfileGoodieItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 OnlineID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DLCKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsDLCMissing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsBundledDLC;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsUnlockedByCareerEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsOwned;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRacingSeasonItemModelData RacingSeasonData;
    
    UProfileGoodieItemModel();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool DLCMustBePurchased() const;
    
};

