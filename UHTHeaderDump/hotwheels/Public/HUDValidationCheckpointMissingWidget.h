#pragma once
#include "CoreMinimal.h"
#include "HUDEventWidget.h"
#include "HUDValidationCheckpointMissingWidget.generated.h"

class AIgnitionVehiclePawn;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UHUDValidationCheckpointMissingWidget : public UHUDEventWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* MissingCheckpointMessageWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSemaphorePage;
    
public:
    UHUDValidationCheckpointMissingWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowMessage();
    
    UFUNCTION(BlueprintCallable)
    void OnEndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    
};

