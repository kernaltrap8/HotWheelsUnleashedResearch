#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioManagers -FallbackName=IgnitionAudioManagers
#include "GameAudioManagers.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AGameAudioManagers : public AIgnitionAudioManagers {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MusicOffSwitchGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MusicOffSwitchState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MusicOnSwitchState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool MusicOff;
    
public:
    AGameAudioManagers(const FObjectInitializer& ObjectInitializer);

};

