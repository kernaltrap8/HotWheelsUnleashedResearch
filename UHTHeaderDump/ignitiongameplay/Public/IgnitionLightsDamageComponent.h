#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "IgnitionAreaDamageComponent.h"
#include "IgnitionDamageableComponent.h"
#include "IgnitionRaceEventsComponent.h"
#include "ImpactAreaStats.h"
#include "IgnitionLightsDamageComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionLightsDamageComponent : public UIgnitionAreaDamageComponent, public IReplaySerializable, public IIgnitionDamageableComponent, public IIgnitionRaceEventsComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FImpactAreaStats> MorphAreasForFrontDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FImpactAreaStats> MorphAreasForBackDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FrontLightsDamageTresholdRatio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RearLightsDamageTresholdRatio;
    
    UIgnitionLightsDamageComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnableDamage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisableDamage();
    

    // Fix for true pure virtual functions not being implemented
};

