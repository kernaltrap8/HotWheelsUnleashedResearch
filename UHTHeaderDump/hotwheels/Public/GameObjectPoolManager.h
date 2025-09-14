#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameObjectPoolManager.generated.h"

class AGameObjectPool;

UCLASS(Blueprintable)
class AGameObjectPoolManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<UClass*, AGameObjectPool*> Map;
    
public:
    AGameObjectPoolManager(const FObjectInitializer& ObjectInitializer);

};

