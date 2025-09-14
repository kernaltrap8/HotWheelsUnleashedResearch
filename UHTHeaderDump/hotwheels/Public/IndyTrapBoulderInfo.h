#pragma once
#include "CoreMinimal.h"
#include "AvoidanceObjectInfo.h"
#include "IndyTrapBoulderInfo.generated.h"

class AIndyTrapBoulder;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew, HideDropdown)
class HOTWHEELS_API UIndyTrapBoulderInfo : public UAvoidanceObjectInfo {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIndyTrapBoulder* IndyTrapBoulderObject;
    
public:
    UIndyTrapBoulderInfo();

};

