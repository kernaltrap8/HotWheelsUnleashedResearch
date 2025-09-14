#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "EEditorProjectType.h"
#include "EGameMenuSceneGenericEvent.h"
#include "EGameMenuSceneManagerMode.h"
#include "ProjectionEditorSetupFsmState.generated.h"

class AGameMenuSceneManager;
class AGameProjectionManager;
class AProjectionCamera;
class AProjectionRulesManager;
class AVehicleCustomizationManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UProjectionEditorSetupFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BaseCustomizationMaterialID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor DefaultInitialColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor GlassInitialColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor TyreInitialColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EEditorProjectType ProjectType;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionCamera* ProjectionEditorCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameMenuSceneManager* MenuSceneManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionCamera* PlaneEditorCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AVehicleCustomizationManager* VehicleCustomizationManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionRulesManager* ProjectionRulesManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameProjectionManager* GameProjectionManager;
    
public:
    UProjectionEditorSetupFsmState();

    UFUNCTION(BlueprintCallable)
    void MenuSceneGenericEventCalled(EGameMenuSceneManagerMode Mode, int32 PlayCntrIdx, EGameMenuSceneGenericEvent Event);
    
};

