#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=InputCore -ObjectName=Key -FallbackName=Key
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=KeyEvent -FallbackName=KeyEvent
#include "EInputType.h"
#include "IgnitionInput.h"
#include "IgnitionInputKeyBinder.generated.h"

UCLASS(Blueprintable)
class IGNITIONINPUT_API UIgnitionInputKeyBinder : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AssigningInput;
    
public:
    UIgnitionInputKeyBinder();

    UFUNCTION(BlueprintCallable)
    void SetInputActions(const TArray<FString>& InAxisActions, const TArray<FString>& InButtonActions);
    
    UFUNCTION(BlueprintCallable)
    void SetInputActionMappings(const TArray<FIgnitionInput>& InActionMappings);
    
    UFUNCTION(BlueprintCallable)
    void SetDefaultInputActionMappings(const TArray<FIgnitionInput>& InDefaultActionMappings);
    
    UFUNCTION(BlueprintCallable)
    void RestoreLastActionMappingsByType(const EInputType KeyType);
    
    UFUNCTION(BlueprintCallable)
    void RestoreLastActionMappings();
    
    UFUNCTION(BlueprintCallable)
    void RestoreDefaultActionMappingsByType(const EInputType KeyType);
    
    UFUNCTION(BlueprintCallable)
    void RestoreDefaultActionMappings();
    
    UFUNCTION(BlueprintCallable)
    bool ReAssignActionKeyInput(const FIgnitionInput& IgnitionInput, const EInputType KeyType, const FKey& InKey);
    
    UFUNCTION(BlueprintCallable)
    bool ProcessAssignKeyEvent(const FKeyEvent& KeyEvent);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsButtonInputAction(const FName& ActionName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAxisInputAction(const FName& ActionName) const;
    
    UFUNCTION(BlueprintCallable)
    bool IsAssigningInput();
    
    UFUNCTION(BlueprintCallable)
    TArray<FIgnitionInput> GetLastActionMappingsByType(const EInputType KeyType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FIgnitionInput> GetLastActionMappings() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<FIgnitionInput> GetDefaultActionMappingsByType(const EInputType KeyType);
    
    UFUNCTION(BlueprintCallable)
    TArray<FIgnitionInput> GetActionMappingsByType(const EInputType KeyType);
    
    UFUNCTION(BlueprintCallable)
    TArray<FIgnitionInput> GetActionMappings();
    
    UFUNCTION(BlueprintCallable)
    TArray<FIgnitionInput> GetActionMappingByType(const FName& ActionName, const EInputType KeyType);
    
    UFUNCTION(BlueprintCallable)
    TArray<FIgnitionInput> GetActionMapping(const FName& ActionName);
    
    UFUNCTION(BlueprintCallable)
    void CancelAssignmentOperation();
    
    UFUNCTION(BlueprintCallable)
    bool CancelActionKeyInput(const FName& InActionName, const FKey& InKey, float Scale);
    
    UFUNCTION(BlueprintCallable)
    void BeginAssignControl(const FIgnitionInput& IgnitionInput, const EInputType KeyType);
    
};

