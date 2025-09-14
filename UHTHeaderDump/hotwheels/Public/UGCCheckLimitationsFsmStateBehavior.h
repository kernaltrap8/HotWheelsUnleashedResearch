#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "UGCCheckLimitationsFsmStateBehavior.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UUGCCheckLimitationsFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DialogUGCDisabledId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DialogUGCDisabledLayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowDialogEverytimeOnEnter;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* UGCLimitationsDialog;
    
public:
    UUGCCheckLimitationsFsmStateBehavior();

};

