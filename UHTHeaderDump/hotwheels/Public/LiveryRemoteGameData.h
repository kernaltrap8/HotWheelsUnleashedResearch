#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=TextureData -FallbackName=TextureData
#include "UGCBaseRemoteData.h"
#include "VehicleEditorProject.h"
#include "LiveryRemoteGameData.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ULiveryRemoteGameData : public UUGCBaseRemoteData {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsSaved;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FVehicleEditorProject LiveryData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTextureData AdditionalScreenshotsData;
    
public:
    ULiveryRemoteGameData();

};

