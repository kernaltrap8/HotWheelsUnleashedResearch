#pragma once
#include "CoreMinimal.h"
#include "AvoidanceObjectInfo.h"
#include "SpiderWebInfo.generated.h"

class AGameActorServerPooled;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew, HideDropdown)
class HOTWHEELS_API USpiderWebInfo : public UAvoidanceObjectInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ForcedWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ForcedLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameActorServerPooled* WebActor;
    
public:
    USpiderWebInfo();

};

