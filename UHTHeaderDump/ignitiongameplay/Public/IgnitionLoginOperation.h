#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=EIgnitionDialogResponse -FallbackName=EIgnitionDialogResponse
#include "EOnlineOperationState.h"
#include "IgnitionLoginOperation.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionLoginOperation : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMustHidePleaseWait;
    
    UIgnitionLoginOperation();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    EOnlineOperationState Run();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Reset();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnExit();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEnter();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleCustomResponse(const EIgnitionDialogResponse& i_eResponseParam);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleCancel(bool bWasCompleted);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    EOnlineOperationState GetStatus() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetErrorDialogId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetCriticalErrorDialogId() const;
    
};

