#pragma once
#include "CoreMinimal.h"
#include "EDragonActorStatus.h"
#include "SpecialObjectInfo.h"
#include "DragonInfo.generated.h"

UCLASS(Blueprintable, EditInlineNew, HideDropdown)
class HOTWHEELS_API UDragonInfo : public USpecialObjectInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ForceSideDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EDragonActorStatus, float> DragonStatusToUtility;
    
public:
    UDragonInfo();

};

