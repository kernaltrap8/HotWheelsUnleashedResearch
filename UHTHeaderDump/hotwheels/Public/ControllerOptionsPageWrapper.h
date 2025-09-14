#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "ControllerOptionsPageWrapper.generated.h"

class UGameSpecificControllerOptionsLogicPage;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UControllerOptionsPageWrapper : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificControllerOptionsLogicPage* WrappedPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> RestingNavigationBarButtonIDList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ChangeBindingFocusNavigationBarButtonIDList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> UnassignedBindingNavigationBarButtonIDList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> OngoingChangeNavigationBarButtonIDList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ChangeBindingButtonID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RemoveBindingButtonID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ResetToDefaultButtonID;
    
public:
    UControllerOptionsPageWrapper();

private:
    UFUNCTION(BlueprintCallable)
    void OnButtonInteraction(const FName& ButtonId);
    
};

