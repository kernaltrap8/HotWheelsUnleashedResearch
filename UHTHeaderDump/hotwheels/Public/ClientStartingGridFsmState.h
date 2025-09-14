#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionStartingGridPlayerFsmState -FallbackName=IgnitionStartingGridPlayerFsmState
#include "Templates/SubclassOf.h"
#include "ClientStartingGridFsmState.generated.h"

class UIgnitionAudioEvent;
class USemaphorePage;

UCLASS(Blueprintable)
class HOTWHEELS_API UClientStartingGridFsmState : public UIgnitionStartingGridPlayerFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<USemaphorePage> SemaphorePageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAudioEvent* EntranceBoostSound;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USemaphorePage* SemaphorePage;
    
public:
    UClientStartingGridFsmState();

};

