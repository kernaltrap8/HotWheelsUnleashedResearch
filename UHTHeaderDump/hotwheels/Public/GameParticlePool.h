#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameParticlePoolEntry.h"
#include "ReplayableTopLevelGameObject.h"
#include "GameParticlePool.generated.h"

class UParticleSystem;

UCLASS(Blueprintable)
class AGameParticlePool : public AActor, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UParticleSystem*> Templates;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PoolSize;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FGameParticlePoolEntry> Entries;
    
public:
    AGameParticlePool(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnRestartRace();
    

    // Fix for true pure virtual functions not being implemented
};

