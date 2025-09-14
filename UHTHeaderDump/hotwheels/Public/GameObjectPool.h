#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameObjectPoolEntry.h"
#include "ReplayableTopLevelGameObject.h"
#include "GameObjectPool.generated.h"

UCLASS(Blueprintable)
class AGameObjectPool : public AActor, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FGameObjectPoolEntry> Entries;
    
public:
    AGameObjectPool(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

