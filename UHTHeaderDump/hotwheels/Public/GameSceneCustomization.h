#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "CustomizableActorsConfig.h"
#include "CustomizationKey.h"
#include "Templates/SubclassOf.h"
#include "GameSceneCustomization.generated.h"

class UIgnitionCustomizationGraph;

UCLASS(Blueprintable)
class HOTWHEELS_API AGameSceneCustomization : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCustomizableActorsConfig> ActorsConfig;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCustomizationGraph> MeshChangerGraphClass;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HideActorVariant;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultKeyframeName;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString OrbitCameraTargetSuffix;
    
    AGameSceneCustomization(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetCamera(const FName& Slot);
    
    UFUNCTION(BlueprintCallable)
    void RestoreCameraTarget();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetSlotVariants(const FName& Slot, TArray<FName>& OutVariants) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetSlots(TArray<FName>& OutSlots) const;
    
    UFUNCTION(BlueprintCallable)
    void ApplyCustomizationWithoutColor(const FName& Slot, const FName& Variant, const bool bSetCamera);
    
    UFUNCTION(BlueprintCallable)
    void ApplyCustomizationKeys(const TArray<FCustomizationKey>& Keys);
    
    UFUNCTION(BlueprintCallable)
    void ApplyCustomizationKey(const FCustomizationKey& Key, const bool bSetCamera);
    
    UFUNCTION(BlueprintCallable)
    void ApplyCustomization(const FName& Slot, const FName& Variant, const FLinearColor& Color, const bool bSetCamera);
    
};

