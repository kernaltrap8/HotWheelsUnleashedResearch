#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioFlexBinder -FallbackName=IgnitionAudioFlexBinder
#include "EIndyTrapBoulderStatus.h"
#include "IndyTrapBoulderFlexBinder.generated.h"

class AIndyTrapBoulder;

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UIndyTrapBoulderFlexBinder : public UIgnitionAudioFlexBinder {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GroundHitMacroName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartRoollingMacroName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StopRoollingMacroName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ExplodeMacroName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIndyTrapBoulder* Boulder;
    
public:
    UIndyTrapBoulderFlexBinder();

protected:
    UFUNCTION(BlueprintCallable)
    void OnBoulderStatusChange(EIndyTrapBoulderStatus OldState, EIndyTrapBoulderStatus NewState);
    
};

