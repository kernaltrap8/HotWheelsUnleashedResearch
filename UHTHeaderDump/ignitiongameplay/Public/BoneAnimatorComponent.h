#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
#include "BlendShapeController.h"
#include "BoneAnimatorComponent.generated.h"

class UCurveFloat;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UBoneAnimatorComponent : public UIgnitionActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Angle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TraslationAngle;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AnimationPrefix;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* ConfigurationInputFilter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector ConfigurationAxis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ConfigurationMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector ConfigurationTraslationAxis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ConfigurationTraslationMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FBlendShapeController> BlendShapeControllers;
    
public:
    UBoneAnimatorComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    float SetPartsTransformFromTraslationConfiguration(float Input);
    
    UFUNCTION(BlueprintCallable)
    float SetPartsTransformFromRotationConfiguration(float Input, float Offset);
    
    UFUNCTION(BlueprintCallable)
    void SetPartsTransform(const FTransform& InPartTransform);
    
    UFUNCTION(BlueprintCallable)
    void SetConfigurationTraslationMultiplier(float Multiplier);
    
    UFUNCTION(BlueprintCallable)
    void SetConfigurationMultiplier(float Multiplier);
    
    UFUNCTION(BlueprintCallable)
    float GetConfigurationTraslationMultiplier();
    
    UFUNCTION(BlueprintCallable)
    float GetConfigurationMultiplier();
    
    UFUNCTION(BlueprintCallable)
    void EnableAnimation(bool bEnable);
    
};

