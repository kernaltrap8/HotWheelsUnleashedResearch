#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Guid -FallbackName=Guid
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=LayerData -FallbackName=LayerData
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionSaveGame -FallbackName=IgnitionSaveGame
#include "ProjectionSetSaveGame.generated.h"

UCLASS(Blueprintable)
class IGNITIONGRAPHICS_API UProjectionSetSaveGame : public UIgnitionSaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<FGuid, FLayerData> SavedProjectionSets;
    
    UProjectionSetSaveGame();

};

