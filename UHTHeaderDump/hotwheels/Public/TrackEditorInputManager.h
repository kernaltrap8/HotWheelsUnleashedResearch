#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=EUINavigation -FallbackName=EUINavigation
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "ETrackEditorInput.h"
#include "ETrackEditorInputType.h"
#include "TrackEditorInputManager.generated.h"

class UInputComponent;
class UTrackEditorTrackManager;
class UTrackEditorUIManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorInputManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETrackEditorInputType InputType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackEditorUIManager* UIManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackEditorTrackManager* TrackEditorTrackManager;
    
    UPROPERTY(BlueprintReadWrite, DuplicateTransient, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UInputComponent* InputComponent;
    
public:
    UTrackEditorInputManager();

private:
    UFUNCTION(BlueprintCallable)
    void OnTrackNavigation(EUINavigation InNavigation);
    
    UFUNCTION(BlueprintCallable)
    void OnInputTypeChanged(ETrackEditorInputType InNewInputType);
    
    UFUNCTION(BlueprintCallable)
    void OnInputAction(ETrackEditorInput InInput);
    
};

