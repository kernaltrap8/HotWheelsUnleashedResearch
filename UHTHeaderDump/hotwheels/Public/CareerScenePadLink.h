#pragma once
#include "CoreMinimal.h"
#include "ECareerSceneDirection.h"
#include "CareerScenePadLink.generated.h"

class ACareerScenePadActor;
class ACareerSceneRouteActor;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCareerScenePadLink {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACareerScenePadActor* OtherActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACareerSceneRouteActor* RouteActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Incoming;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Bidirectional;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECareerSceneDirection OtherSlot;
    
    FCareerScenePadLink();
};

