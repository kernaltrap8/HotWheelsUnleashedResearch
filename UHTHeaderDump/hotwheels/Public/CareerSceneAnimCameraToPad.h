#pragma once
#include "CoreMinimal.h"
#include "CareerScenePadTransAnim.h"
#include "CareerSceneAnimCameraToPad.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCareerSceneAnimCameraToPad : public UCareerScenePadTransAnim {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NavTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ResetHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StillTime;
    
public:
    UCareerSceneAnimCameraToPad();

};

