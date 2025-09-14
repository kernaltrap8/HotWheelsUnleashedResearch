#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "AirportAttackActor.generated.h"

class UAirportAttackConfig;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class AAirportAttackActor : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAirportAttackConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* Planes;
    
public:
    AAirportAttackActor(const FObjectInitializer& ObjectInitializer);

};

