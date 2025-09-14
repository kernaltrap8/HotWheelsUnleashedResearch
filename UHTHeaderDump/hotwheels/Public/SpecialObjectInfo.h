#pragma once
#include "CoreMinimal.h"
#include "AvoidanceObjectInfo.h"
#include "SpecialObjectInfo.generated.h"

class USpecialObjectDataWrapper;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USpecialObjectInfo : public UAvoidanceObjectInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USpecialObjectDataWrapper* SpecialObject;
    
public:
    USpecialObjectInfo();

};

