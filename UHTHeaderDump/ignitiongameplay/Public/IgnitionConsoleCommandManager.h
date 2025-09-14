#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionNumericConsoleVariable.h"
#include "IgnitionTextureGroupStreamingDisabler.h"
#include "IgnitionConsoleCommandManager.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionConsoleCommandManager : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionNumericConsoleVariable> NumericVariables;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionTextureGroupStreamingDisabler> TextureGroupStreamingDisablers;
    
public:
    AIgnitionConsoleCommandManager(const FObjectInitializer& ObjectInitializer);

};

