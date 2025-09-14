#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=EScreenViewType -FallbackName=EScreenViewType
#include "Templates/SubclassOf.h"
#include "StadiaDisclaimerFsmStateBehavior.generated.h"

class UDisclaimerOverlay;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UStadiaDisclaimerFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDisclaimerOverlay> StadiaDisclaimerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StadiaDisclaimerLayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EScreenViewType ViewType;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDisclaimerOverlay* DisclaimerOverlay;
    
public:
    UStadiaDisclaimerFsmStateBehavior();

};

