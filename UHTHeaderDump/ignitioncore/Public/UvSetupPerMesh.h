#pragma once
#include "CoreMinimal.h"
#include "UvAtlasUvSetup.h"
#include "UvSetupPerMesh.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FUvSetupPerMesh {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MeshName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FUvAtlasUvSetup> UvSetupList;
    
    FUvSetupPerMesh();
};

