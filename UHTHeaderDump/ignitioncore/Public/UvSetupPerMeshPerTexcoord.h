#pragma once
#include "CoreMinimal.h"
#include "UvSetupPerMesh.h"
#include "UvSetupPerMeshPerTexcoord.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FUvSetupPerMeshPerTexcoord {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Texcoord;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FUvSetupPerMesh> UvSetupPerMeshList;
    
    FUvSetupPerMeshPerTexcoord();
};

