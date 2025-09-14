#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=PathComponentSaveData -FallbackName=PathComponentSaveData
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpathcontrol -ObjectName=ignitionpathcontrol -FallbackName=ignitionpathcontrol
#include "TrackEditorTrackManager.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class HOTWHEELS_API UTrackEditorTrackManager : public Uignitionpathcontrol {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BrowseSoundID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AudioContext;
    
public:
    UTrackEditorTrackManager();

    UFUNCTION(BlueprintCallable)
    void BeforeSaveTrack(FPathComponentSaveData& OutSaveData, int32& OutSavedVersion);
    
};

