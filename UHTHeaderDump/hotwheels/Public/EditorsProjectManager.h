#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "EEditorProjectType.h"
#include "EditorsProjectManager.generated.h"

class UEditorsProjectManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UEditorsProjectManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DefaultVehicleProjectName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DefaultStickerProjectName;
    
    UEditorsProjectManager();

    UFUNCTION(BlueprintCallable)
    EEditorProjectType GetProjectType();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UEditorsProjectManager* Get();
    
};

