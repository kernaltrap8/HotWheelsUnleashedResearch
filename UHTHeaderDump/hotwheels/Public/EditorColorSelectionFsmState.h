#pragma once
#include "CoreMinimal.h"
#include "BasementColorSelectionFsmState.h"
#include "EProjectionEditorAreaToEdit.h"
#include "VehicleSharedInfo.h"
#include "EditorColorSelectionFsmState.generated.h"

class AGameMenuSceneManager;
class AGameProjectionManager;
class APlayerController;

UCLASS(Blueprintable)
class HOTWHEELS_API UEditorColorSelectionFsmState : public UBasementColorSelectionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SelectNavigationButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackNavigationButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EProjectionEditorAreaToEdit AreaToColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleSharedInfo VehicleSharedInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameMenuSceneManager* MenuSceneManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* UIPlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameProjectionManager* GameProjectionManager;
    
public:
    UEditorColorSelectionFsmState();

};

