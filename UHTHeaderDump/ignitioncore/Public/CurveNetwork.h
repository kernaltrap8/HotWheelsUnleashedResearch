#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CurveNetwork.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONCORE_API UCurveNetwork : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    float Range;
    
public:
    UCurveNetwork();

};

