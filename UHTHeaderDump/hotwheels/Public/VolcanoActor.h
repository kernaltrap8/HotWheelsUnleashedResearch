#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "VolcanoActor.generated.h"

class ASteamJetActor;
class UVolcanoConfig;

UCLASS(Blueprintable)
class AVolcanoActor : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UVolcanoConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASteamJetActor*> SteamJetActorList;
    
public:
    AVolcanoActor(const FObjectInitializer& ObjectInitializer);

};

