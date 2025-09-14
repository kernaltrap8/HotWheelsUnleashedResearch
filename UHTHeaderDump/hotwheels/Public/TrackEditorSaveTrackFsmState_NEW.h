#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=EIgnitionDialogResponse -FallbackName=EIgnitionDialogResponse
#include "ESaveCustomTrackPageFocusType.h"
#include "Templates/SubclassOf.h"
#include "TrackEditorSaveTrackFsmState_NEW.generated.h"

class UIgnitionDialog;
class USaveCustomTrackPage;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorSaveTrackFsmState_NEW : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<USaveCustomTrackPage> PageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SaveNewTrackButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OverwriteTrackButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SelectButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EditTextEntryButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NoFreeSlotsTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NoFreeSlotsDialogID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionDialogResponse NoFreeSlotsDialogConfirmResponse;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USaveCustomTrackPage* Page;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* ConfirmDialog;
    
public:
    UTrackEditorSaveTrackFsmState_NEW();

private:
    UFUNCTION(BlueprintCallable)
    void OnPageFocusTypeChanged(ESaveCustomTrackPageFocusType InFocusType);
    
    UFUNCTION(BlueprintCallable)
    void OnButtonInteraction(const FName& InButtonId);
    
};

