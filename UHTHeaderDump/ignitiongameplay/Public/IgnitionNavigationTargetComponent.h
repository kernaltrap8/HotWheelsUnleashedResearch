#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "NavigationTargetUpdateDelegate.h"
#include "IgnitionNavigationTargetComponent.generated.h"

class AActor;
class UIgnitionNavigationTarget;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionNavigationTargetComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FNavigationTargetUpdate OnTargetUpdate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionNavigationTarget*> Targets;
    
    UIgnitionNavigationTargetComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void RemoveNavigationTargetIndex(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void RemoveNavigationTargetActor(const AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    TArray<UIgnitionNavigationTarget*> GetTargets();
    
    UFUNCTION(BlueprintCallable)
    void AddNavigationTargetLocation(FVector& Location);
    
    UFUNCTION(BlueprintCallable)
    void AddNavigationTargetActor(AActor* Actor);
    
};

