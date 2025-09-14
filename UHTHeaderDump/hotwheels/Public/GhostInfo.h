#pragma once
#include "CoreMinimal.h"
#include "SpecialObjectInfo.h"
#include "GhostInfo.generated.h"

class AGhostsActor;

UCLASS(Blueprintable, EditInlineNew, HideDropdown)
class HOTWHEELS_API UGhostInfo : public USpecialObjectInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGhostsActor* Ghost;
    
public:
    UGhostInfo();

};

