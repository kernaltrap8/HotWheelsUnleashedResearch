#pragma once
#include "CoreMinimal.h"
#include "AvoidanceObjectInfo.h"
#include "NitroLaneInfo.generated.h"

class USpecialObjectDataWrapper;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew, HideDropdown)
class HOTWHEELS_API UNitroLaneInfo : public UAvoidanceObjectInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FrwObjectUtilityK;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BkwObjectUtilityK;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FrwAvoidanceUtilityK;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BkwAvoidanceUtilityK;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USpecialObjectDataWrapper* SpecialObject;
    
public:
    UNitroLaneInfo();

};

