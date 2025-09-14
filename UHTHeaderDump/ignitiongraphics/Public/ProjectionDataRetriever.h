#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ProjectionDataRetriever.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONGRAPHICS_API UProjectionDataRetriever : public UObject {
    GENERATED_BODY()
public:
    UProjectionDataRetriever();

};

