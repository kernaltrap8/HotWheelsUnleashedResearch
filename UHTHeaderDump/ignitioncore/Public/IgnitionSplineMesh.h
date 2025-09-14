#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionSplineMeshBuilder.h"
#include "IgnitionSplineMeshInterface.h"
#include "IgnitionSplineMesh.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionSplineMesh : public UObject, public IIgnitionSplineMeshInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionSplineMeshBuilder> SplineMeshes;
    
    UIgnitionSplineMesh();


    // Fix for true pure virtual functions not being implemented
};

