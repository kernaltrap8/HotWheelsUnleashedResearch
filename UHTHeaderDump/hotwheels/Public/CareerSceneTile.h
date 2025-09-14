#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "CareerSceneTile.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API ACareerSceneTile : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DLCName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* MeshCompo;
    
public:
    ACareerSceneTile(const FObjectInitializer& ObjectInitializer);

};

