#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorCustomizationData -FallbackName=IgnitionActorCustomizationData
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorCustomizationRequest -FallbackName=IgnitionActorCustomizationRequest
#include "IgnitionCutsceneSequenceActorGroup.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCutsceneSequenceActorGroup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionActorCustomizationData> Customizations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionActorCustomizationRequest> CustomizationRequests;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceTexturesResident;
    
    FIgnitionCutsceneSequenceActorGroup();
};

