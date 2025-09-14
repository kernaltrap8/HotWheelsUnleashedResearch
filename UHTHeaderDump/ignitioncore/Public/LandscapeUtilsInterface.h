#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "LandscapeUtilsInterface.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API ALandscapeUtilsInterface : public AActor {
    GENERATED_BODY()
public:
    ALandscapeUtilsInterface(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsReady() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetHeightAtLocationFast(const FVector2D& WorldLocationXY, bool bWithGfxDisplace) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetHeightAtLocation(const FVector2D& WorldLocationXY, bool bWithGfxDisplace) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool Contains(const FVector2D& WorldLocationXY) const;
    
};

