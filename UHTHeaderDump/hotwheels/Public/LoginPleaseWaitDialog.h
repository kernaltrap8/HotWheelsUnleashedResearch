#pragma once
#include "CoreMinimal.h"
#include "GameSpecificDialog.h"
#include "LoginPleaseWaitDialog.generated.h"

class APlayerController;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULoginPleaseWaitDialog : public UGameSpecificDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TimeoutAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TimeoutParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LoginCancelAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LoginCancelParameter;
    
public:
    ULoginPleaseWaitDialog();

private:
    UFUNCTION(BlueprintCallable)
    void OnAction(const APlayerController* PlayerController, const FString& Action, const FString& Parameter);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleLoginTimeout();
    
};

