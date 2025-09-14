#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UserWidget -FallbackName=UserWidget
#include "TrackEditorWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UTrackEditorWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UTrackEditorWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 TrackLength() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShowControllerHelp() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEditingLocal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEditingFirstModule() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString IsClosedTrack() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRollOffset() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetEditorMode() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetCurrentSpecialObjectName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetCurrentModuleName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float CurrentSpecialPosition() const;
    
};

