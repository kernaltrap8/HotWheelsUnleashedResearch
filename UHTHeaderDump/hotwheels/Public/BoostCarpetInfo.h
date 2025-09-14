#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=ClampedRangeTranslator -FallbackName=ClampedRangeTranslator
#include "SpecialObjectInfo.h"
#include "BoostCarpetInfo.generated.h"

UCLASS(Blueprintable, EditInlineNew, HideDropdown)
class HOTWHEELS_API UBoostCarpetInfo : public USpecialObjectInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FClampedRangeTranslator CurvatureRToBoostUtility;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FClampedRangeTranslator CurvatureRToFreeZoneUtility;
    
public:
    UBoostCarpetInfo();

};

