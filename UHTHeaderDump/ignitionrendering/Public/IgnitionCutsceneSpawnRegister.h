#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionCutsceneSpawnedActor.h"
#include "IgnitionCutsceneSpawnRegister.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONRENDERING_API AIgnitionCutsceneSpawnRegister : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionCutsceneSpawnedActor> CachedActors;
    
public:
    AIgnitionCutsceneSpawnRegister(const FObjectInitializer& ObjectInitializer);

};

