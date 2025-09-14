#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "EContainerMode.h"
#include "OnDecreaseDelegate.h"
#include "OnIncreaseDelegate.h"
#include "OnIndexChangedDelegate.h"
#include "OnUpdateMaximumLimitDelegate.h"
#include "OnUpdateMinimumLimitDelegate.h"
#include "IgnitionBaseContainerLogic.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONUMG_API UIgnitionBaseContainerLogic : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EContainerMode Mode;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateMinimumLimit OnUpdateMinimumLimit;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateMaximumLimit OnUpdateMaximumLimit;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDecrease OnDecrease;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnIncrease OnIncrease;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnIndexChanged OnIndexChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool MinimumLimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool MaximumLimit;
    
public:
    UIgnitionBaseContainerLogic();

private:
    UFUNCTION(BlueprintCallable)
    void UpdateMinimumLimit(bool Input);
    
    UFUNCTION(BlueprintCallable)
    void UpdateMaximumLimit(bool Input);
    
public:
    UFUNCTION(BlueprintCallable)
    bool SetFocusByKey(FName InKey);
    
    UFUNCTION(BlueprintCallable)
    bool SetFocusAtIndex(int32 NewIndex);
    
    UFUNCTION(BlueprintCallable)
    void RemoveItem(int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RefreshItem(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void Refresh();
    
    UFUNCTION(BlueprintCallable)
    bool InitializeFocusAtIndex(int32 NewIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Increase(int32 Num);
    
    UFUNCTION(BlueprintCallable)
    int32 GetCurrentIndex();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void FillItem(int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Decrease(int32 Num);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    int32 CountItems();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ClearChildren();
    
};

