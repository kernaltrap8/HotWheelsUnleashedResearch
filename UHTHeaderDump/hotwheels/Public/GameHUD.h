#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionHUD -FallbackName=IgnitionHUD
#include "GameHUD.generated.h"

class UIgnitionFSMDebugHUDComponent;
class UReplayDebugHUDComponent;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API AGameHUD : public AIgnitionHUD {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionFSMDebugHUDComponent* FSMDebuggerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UReplayDebugHUDComponent* ReplayDebuggerComponent;
    
    AGameHUD(const FObjectInitializer& ObjectInitializer);

};

