#pragma once
#include "CoreMinimal.h"
#include "IgnitionActor.h"
#include "IgnitionCustomizationManager.generated.h"

class AActor;
class UIgnitionCustomizationGraph;
class UIgnitionCustomizationTransaction;

UCLASS(Blueprintable)
class IGNITIONCORE_API AIgnitionCustomizationManager : public AIgnitionActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionCustomizationTransaction*> PendingTransactions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionCustomizationTransaction*> FreeTransactions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AActor*, UIgnitionCustomizationGraph*> ActorGraphs;
    
public:
    AIgnitionCustomizationManager(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnActorDestroyed(AActor* DestroyedActor);
    
};

