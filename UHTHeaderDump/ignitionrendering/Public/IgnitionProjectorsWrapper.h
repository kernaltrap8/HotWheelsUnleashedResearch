#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionProjectorParameters.h"
#include "IgnitionProjectorsWrapper.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionProjectorsWrapper : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionProjectorParameters> Projectors;
    
    UIgnitionProjectorsWrapper();

};

