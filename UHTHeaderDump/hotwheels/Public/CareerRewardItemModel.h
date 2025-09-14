#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ItemModel -FallbackName=ItemModel
#include "ECareerRewardType.h"
#include "CareerRewardItemModel.generated.h"

class UObject;
class UTexture2D;

UCLASS(Blueprintable)
class HOTWHEELS_API UCareerRewardItemModel : public UItemModel {
    GENERATED_BODY()
public:
    UCareerRewardItemModel();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    FText GetTypeText(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    ECareerRewardType GetType(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    TSoftObjectPtr<UTexture2D> GetPictureSmall(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    TSoftObjectPtr<UTexture2D> GetPicture(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    FText GetDescription(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    TSoftObjectPtr<UTexture2D> GetBackground(const UObject* WorldContextObject) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    int32 GetAmount(const UObject* WorldContextObject) const;
    
};

