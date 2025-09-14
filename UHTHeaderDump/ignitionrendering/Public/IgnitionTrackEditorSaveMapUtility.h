#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "IgnitionTrackEditorSaveMapUtility.generated.h"

class AIgnitionBaseTrackModule;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionTrackEditorSaveMapUtility : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTransform Origin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<AIgnitionBaseTrackModule>> Modules;
    
    UIgnitionTrackEditorSaveMapUtility();

};

