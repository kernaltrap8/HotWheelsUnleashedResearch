#pragma once
#include "CoreMinimal.h"
#include "CarPreviewFsmState.h"
#include "Templates/SubclassOf.h"
#include "BlindBoxCarPreviewFsmState.generated.h"

class UIgnitionDialog;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UBlindBoxCarPreviewFsmState : public UCarPreviewFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VehicleTagToDisplay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SellVehicleNavigationButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DismantleVehicleNavigationButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SellVehicleTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DismantleVehicleTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SellVehicleDialogId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DismantleVehicleDialogId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> ConfirmActionDialogClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* ConfirmActionDialog;
    
public:
    UBlindBoxCarPreviewFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnCutscenePlaying(UObject* InSender);
    
};

