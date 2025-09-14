#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "LandscapeEditUtilsInterface.generated.h"

UINTERFACE()
class ULandscapeEditUtilsInterface : public UInterface {
    GENERATED_BODY()
};

class ILandscapeEditUtilsInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION()
    virtual void UpdateItem(const FString& ItemName) PURE_VIRTUAL(UpdateItem,);
    
    UFUNCTION()
    virtual float GetLandscapeRegion(const FVector2D& WorldLocationXY) const PURE_VIRTUAL(GetLandscapeRegion, return 0.0f;);
    
    UFUNCTION()
    virtual float GetHeightAtLocationFast(const FVector2D& WorldLocationXY) const PURE_VIRTUAL(GetHeightAtLocationFast, return 0.0f;);
    
    UFUNCTION()
    virtual void DestroyItem(const FString& ItemName) PURE_VIRTUAL(DestroyItem,);
    
};

