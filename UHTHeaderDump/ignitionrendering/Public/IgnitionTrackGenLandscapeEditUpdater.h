#pragma once
#include "CoreMinimal.h"
#include "IgnitionTrackGenLandscapeEditUpdater.generated.h"

class UIgnitionLandscapeEditDataComponent;
class UTexture;
class UTexture2D;
class UTexture2DDynamic;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionTrackGenLandscapeEditUpdater {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLandscapeEditDataComponent* EditDataComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture* WholeHeightmap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture*> WholeWeightmapsReferences;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* WeightmapFallback;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2D*> NewComponentsHeightmaps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2D*> NewComponentsWeightmaps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2DDynamic*> WorkingHeightmaps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2DDynamic*> WorkingWeightmaps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCopyOverOriginalWeightmaps;
    
public:
    FIgnitionTrackGenLandscapeEditUpdater();
};

