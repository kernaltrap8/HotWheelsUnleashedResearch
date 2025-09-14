#pragma once
#include "CoreMinimal.h"
#include "CareerSceneAnimBase.h"
#include "CareerScenePadTransAnim.generated.h"

class ACareerScenePadActor;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UCareerScenePadTransAnim : public UCareerSceneAnimBase {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACareerScenePadActor* PadActor;
    
public:
    UCareerScenePadTransAnim();

};

