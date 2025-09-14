#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "SnapshotFunctionLibrary.generated.h"

class AActor;
class USceneCaptureComponent2D;
class UTexture2D;

UCLASS(Blueprintable)
class USnapshotFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    USnapshotFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static FString GetSceneCaptureComponentTag(const AActor* InCamera);
    
    UFUNCTION(BlueprintCallable)
    static FString GetSceneCapture2DComponentTag(USceneCaptureComponent2D* InComponent);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* CaptureSnapshot(const AActor* InCamera, int32 Width, int32 Height);
    
};

