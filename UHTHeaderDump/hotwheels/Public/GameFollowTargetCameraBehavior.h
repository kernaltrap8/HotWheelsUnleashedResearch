#pragma once
#include "CoreMinimal.h"
#include "GameFollowTargetCameraBaseBehavior.h"
#include "GameFollowTargetCameraBehavior.generated.h"

class UGameFollowTargetCameraParams;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameFollowTargetCameraBehavior : public UGameFollowTargetCameraBaseBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameFollowTargetCameraParams* Params2;
    
public:
    UGameFollowTargetCameraBehavior(const FObjectInitializer& ObjectInitializer);

};

