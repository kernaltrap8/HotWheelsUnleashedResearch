#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DefaultPawn -FallbackName=DefaultPawn
#include "LobbyDefaultPawn.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ALobbyDefaultPawn : public ADefaultPawn {
    GENERATED_BODY()
public:
    ALobbyDefaultPawn(const FObjectInitializer& ObjectInitializer);

};

