#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=IgnitionPathGeometry -FallbackName=IgnitionPathGeometry
#include "IgnitionPathSplineMesh.generated.h"

UCLASS(Blueprintable)
class IGNITIONPATHMESH_API UIgnitionPathSplineMesh : public UIgnitionPathGeometry {
    GENERATED_BODY()
public:
    UIgnitionPathSplineMesh();

};

