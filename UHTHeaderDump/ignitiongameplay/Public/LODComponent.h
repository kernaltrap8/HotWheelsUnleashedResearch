#pragma once
#include "CoreMinimal.h"
#include "LODComponent.generated.h"

class USkinnedMeshComponent;
class UStaticMeshComponent;

USTRUCT(BlueprintType)
struct FLODComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkinnedMeshComponent* SkinnedMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* StaticMeshComponent;
    
public:
    IGNITIONGAMEPLAY_API FLODComponent();
};

