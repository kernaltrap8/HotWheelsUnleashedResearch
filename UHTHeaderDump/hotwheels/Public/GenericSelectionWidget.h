#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "OnModelSelectionChangedDelegate.h"
#include "OnModelSelectionConfirmedDelegate.h"
#include "OnSelectionDomainEndedDelegate.h"
#include "OnValueSelectionChangedDelegate.h"
#include "OnValueSelectionConfirmedDelegate.h"
#include "GenericSelectionWidget.generated.h"

class UItemModel;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UGenericSelectionWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnModelSelectionChanged OnModelChangedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnModelSelectionConfirmed OnModelConfirmedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnValueSelectionChanged OnValueChangedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnValueSelectionConfirmed OnValueConfirmedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSelectionDomainEnded OnSelectionDomainEnded;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> Models;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> DisabledModels;
    
public:
    UGenericSelectionWidget();

    UFUNCTION(BlueprintCallable)
    void RefreshValues(const TArray<FName>& InValues, const TArray<FName>& InDisabledValues, FName InDefaultValue);
    
    UFUNCTION(BlueprintCallable)
    void RefreshModels(const TArray<UItemModel*>& InModels, const TArray<UItemModel*>& InDisabledModels, const UItemModel* InDefaultModel);
    
};

