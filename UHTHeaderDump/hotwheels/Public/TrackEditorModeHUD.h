#pragma once
#include "CoreMinimal.h"
#include "EPlayerRole.h"
#include "Templates/SubclassOf.h"
#include "TrackEditorModeHUD.generated.h"

class UUserWidget;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorModeHUD {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EPlayerRole, TSubclassOf<UUserWidget>> HUDMap;
    
    FTrackEditorModeHUD();
};

