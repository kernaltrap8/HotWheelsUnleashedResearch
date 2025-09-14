#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRespawnable -FallbackName=IgnitionRespawnable
#include "HingePart.h"
#include "IgnitionDamageableComponent.h"
#include "HingeActivationComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, Config=Game, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UHingeActivationComponent : public UIgnitionActorComponent, public IIgnitionRespawnable, public IIgnitionDamageableComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FHingePart> Parts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 MaxActiveDetachedParts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    uint8 MaxAIDetachableParts;
    
public:
    UHingeActivationComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SimplifyForAi();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnableDamage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisableDamage();
    

    // Fix for true pure virtual functions not being implemented
};

