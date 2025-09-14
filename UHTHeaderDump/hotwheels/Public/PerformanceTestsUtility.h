#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "PerformanceTestsUtility.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API APerformanceTestsUtility : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<AActor>> InsetShadowActors;
    
public:
    APerformanceTestsUtility(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void ToggleSkylight();
    
    UFUNCTION(BlueprintCallable)
    void TogglePerObjectOnVehicles();
    
    UFUNCTION(BlueprintCallable)
    void TogglePerObjectOnMeshes();
    
};

