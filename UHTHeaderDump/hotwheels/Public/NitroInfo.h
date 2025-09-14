#pragma once
#include "CoreMinimal.h"
#include "SpecialObjectInfo.h"
#include "NitroInfo.generated.h"

class UNitroLaneInfo;

UCLASS(Blueprintable, EditInlineNew, HideDropdown)
class HOTWHEELS_API UNitroInfo : public USpecialObjectInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNitroLaneInfo* LeftNitroLane;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNitroLaneInfo* MiddleNitroLane;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNitroLaneInfo* RightNitroLane;
    
public:
    UNitroInfo();

};

