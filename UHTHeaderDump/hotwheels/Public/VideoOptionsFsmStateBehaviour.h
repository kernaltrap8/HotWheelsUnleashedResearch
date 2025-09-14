#pragma once
#include "CoreMinimal.h"
#include "BaseOptionsFsmStateBehaviour.h"
#include "VideoSettingsPresetRow.h"
#include "VideoOptionsFsmStateBehaviour.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UVideoOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AdvancedOptionLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ResolutionDialogId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WindowedModeDialogId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FVideoSettingsPresetRow> PresetsMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* ConfirmationDialog;
    
public:
    UVideoOptionsFsmStateBehaviour();

};

