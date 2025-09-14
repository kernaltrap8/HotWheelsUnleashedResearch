#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TimerHandle -FallbackName=TimerHandle
#include "TextProjectorData.h"
#include "TextureManipulationManagerInterface.h"
#include "TextureManipulatorManager.generated.h"

class UTexture;
class UTexturePool;

UCLASS(Blueprintable, Config=Game)
class IGNITIONRENDERING_API ATextureManipulatorManager : public AInfo, public ITextureManipulationManagerInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexturePool* CompressedTexturePool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FTimerHandle> TimerHandles;
    
public:
    ATextureManipulatorManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    TArray<UTexture*> ConvertTextToTexture(TArray<FTextProjectorData>& Text);
    

    // Fix for true pure virtual functions not being implemented
};

