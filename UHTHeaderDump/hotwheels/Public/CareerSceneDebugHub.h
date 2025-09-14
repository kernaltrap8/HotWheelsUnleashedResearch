#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CareerSceneDebugHub.generated.h"

class ACareerScenePadActor;

UCLASS(Blueprintable)
class UCareerSceneDebugHub : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACareerScenePadActor* SelFromPad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACareerScenePadActor* SelToPad;
    
public:
    UCareerSceneDebugHub();

};

