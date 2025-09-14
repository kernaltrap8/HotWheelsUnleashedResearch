#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionSaveGame -FallbackName=IgnitionSaveGame
#include "VehicleEditorProject.h"
#include "LiveryProjectSaveGame.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ULiveryProjectSaveGame : public UIgnitionSaveGame {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FVehicleEditorProject> LiveryProjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<uint8> DownloadedLiveries;
    
public:
    ULiveryProjectSaveGame();

};

