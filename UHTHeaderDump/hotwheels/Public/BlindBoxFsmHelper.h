#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "EGameMenuSceneManagerMode.h"
#include "BlindBoxFsmHelper.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ABlindBoxFsmHelper : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentBoxIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFirstBootTutorialEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameMenuSceneManagerMode SceneManagerMode;
    
    ABlindBoxFsmHelper(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    int32 NextBlindBoxPoolIndex();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 FirstBootBlindBoxesToOpen() const;
    
};

