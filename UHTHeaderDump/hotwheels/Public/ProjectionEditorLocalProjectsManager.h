#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=TextureData -FallbackName=TextureData
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongraphics -ObjectName=EditorProject -FallbackName=EditorProject
#include "VehicleEditorProject.h"
#include "ProjectionEditorLocalProjectsManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UProjectionEditorLocalProjectsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVehicleEditorProject> VehicleEditorProjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleEditorProject LocalLiveryInEditing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleEditorProject LocalLiveryInUpload;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FEditorProject> StickerEditorProjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTextureData UploadingLiveryModerationTexture;
    
public:
    UProjectionEditorLocalProjectsManager();

};

