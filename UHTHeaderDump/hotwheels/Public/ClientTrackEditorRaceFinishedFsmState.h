#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientTrackEditorRaceFinishedFsmState.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UClientTrackEditorRaceFinishedFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TrackValidatedDialogId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SaveTrackDialogId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ReturnToTrackEditorTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedToSaveTrackTransition;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* ConfirmDialog;
    
public:
    UClientTrackEditorRaceFinishedFsmState();

};

