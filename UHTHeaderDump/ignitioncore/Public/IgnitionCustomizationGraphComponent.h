#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "Templates/SubclassOf.h"
#include "IgnitionCustomizationGraphComponent.generated.h"

class UIgnitionCustomizationGraph;
class UIgnitionDataAsset;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONCORE_API UIgnitionCustomizationGraphComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCustomizationGraph> CustomizationGraphClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bStaticCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionDataAsset* StaticCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionCustomizationGraph> PreviewCustomizationGraphClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    UIgnitionDataAsset* PreviewCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionCustomizationGraph* CustomizationGraph;
    
public:
    UIgnitionCustomizationGraphComponent(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void SetPreviewCustomizationGraphClass(const TSubclassOf<UIgnitionCustomizationGraph> InPreviewCustomizationGraphClass);
    
    UFUNCTION(BlueprintCallable)
    void SetPreviewCustomization(const UIgnitionDataAsset* InPreviewCustomization);
    
public:
    UFUNCTION(BlueprintCallable)
    void Customize();
    
};

