#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "TornadoCarEntry.h"
#include "TornadoManager.generated.h"

class AIgnitionGameplayCompetition;
class ATornadoActor;
class UTornadoConfig;

UCLASS(Blueprintable)
class ATornadoManager : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTornadoConfig* Config;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ATornadoActor*> Tornados;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FTornadoCarEntry> CarEntries;
    
public:
    ATornadoManager(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void RaceStarted(AIgnitionGameplayCompetition* Competition);
    
    UFUNCTION(BlueprintCallable)
    void RaceRestarted();
    
};

