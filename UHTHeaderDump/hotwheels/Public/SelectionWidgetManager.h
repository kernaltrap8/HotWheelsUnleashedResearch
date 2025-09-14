#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "SelectionWidgetManager.generated.h"

class UItemModel;

UCLASS(Blueprintable)
class HOTWHEELS_API USelectionWidgetManager : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> Models;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> DisabledModels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UItemModel* DefaultModel;
    
public:
    USelectionWidgetManager();

private:
    UFUNCTION(BlueprintCallable)
    void OnValueSelectionConfirmed(const FName& InInSelectedValue);
    
    UFUNCTION(BlueprintCallable)
    void OnValueSelectionChanged(const FName& InOldSelectedValue, const FName& InNewSelectedValue);
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionDomainEnded(bool bIsTryingToSelectNext);
    
    UFUNCTION(BlueprintCallable)
    void OnModelSelectionConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction);
    
    UFUNCTION(BlueprintCallable)
    void OnModelSelectionChanged(const UItemModel* InOldSelectedModel, const UItemModel* InNewSelectedModel);
    
};

