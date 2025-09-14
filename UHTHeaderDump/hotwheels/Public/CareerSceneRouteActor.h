#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "CareerSceneRouteActor.generated.h"

class USplineMeshComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API ACareerSceneRouteActor : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USplineMeshComponent*> SplineCompos;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CareerKey;
    
public:
    ACareerSceneRouteActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void RemoveLastSplineCompo();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllSplineCompos();
    
    UFUNCTION(BlueprintCallable)
    void AddSplineCompo();
    
};

