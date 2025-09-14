#pragma once
#include "CoreMinimal.h"
#include "ItemModel.h"
#include "SelectionDomainItem.generated.h"

UCLASS(Blueprintable)
class IGNITIONUMG_API USelectionDomainItem : public UItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CanBeFocused;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsLocked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NavBarConf;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FString> DetailValues;
    
    USelectionDomainItem();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetValueByColumnName(const FName InName) const;
    
};

