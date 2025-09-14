#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformBrush.generated.h"

class USceneComponent;
class USkeletalMesh;
class UStaticMesh;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformBrush {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* SourceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* StaticMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USkeletalMesh* SkeletalMesh;
    
    FIgnitionLandformBrush();
};

