#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=IgnitionPathUserDataObject -FallbackName=IgnitionPathUserDataObject
#include "AIForcedBehaviorUserData.generated.h"

class UCurve;

UCLASS(Blueprintable)
class HOTWHEELS_API UAIForcedBehaviorUserData : public UIgnitionPathUserDataObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Length;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurve* Curve;
    
public:
    UAIForcedBehaviorUserData();

};

