#pragma once
#include "CoreMinimal.h"
#include "IgnitionCutsceneActorCustomizationAsset.h"
#include "IgnitionCutsceneSequenceActorGroupProvider.h"
#include "IgnitionCutsceneSequenceActorGroupCustomizationProvider.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONRENDERING_API UIgnitionCutsceneSequenceActorGroupCustomizationProvider : public UIgnitionCutsceneSequenceActorGroupProvider {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GroupName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AssetType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionCutsceneActorCustomizationAsset> CustomizationAssets;
    
public:
    UIgnitionCutsceneSequenceActorGroupCustomizationProvider();

};

