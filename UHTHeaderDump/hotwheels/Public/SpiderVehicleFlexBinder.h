#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioFlexBinder -FallbackName=IgnitionAudioFlexBinder
#include "SpiderVehicleFlexBinder.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class USpiderVehicleFlexBinder : public UIgnitionAudioFlexBinder {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BulletHitMacroName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PuddleHitMacroName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MTBulletHitMacroName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MTPuddleHitMacroName;
    
    USpiderVehicleFlexBinder();

};

