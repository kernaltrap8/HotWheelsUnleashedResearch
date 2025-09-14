#pragma once
#include "CoreMinimal.h"
#include "BlendShapeController.generated.h"

class UCurveFloat;
class USkeletalMeshComponent;

USTRUCT(BlueprintType)
struct FBlendShapeController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BlendShapeName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* BlendShapeCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* BSSkeletalMeshComponent;
    
    IGNITIONGAMEPLAY_API FBlendShapeController();
};

