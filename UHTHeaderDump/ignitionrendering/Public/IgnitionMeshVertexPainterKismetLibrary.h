#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Color -FallbackName=Color
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=MeshVertexPainterKismetLibrary -FallbackName=MeshVertexPainterKismetLibrary
#include "IgnitionMeshVertexPainterKismetLibrary.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionMeshVertexPainterKismetLibrary : public UMeshVertexPainterKismetLibrary {
    GENERATED_BODY()
public:
    UIgnitionMeshVertexPainterKismetLibrary();

    UFUNCTION(BlueprintCallable)
    static void SetVertexColorOverrides_LinearColors(UStaticMeshComponent* StaticMeshComponent, const int32 LodIndex, const TArray<FLinearColor>& VertexColors, bool bConvertToSRGB);
    
    UFUNCTION(BlueprintCallable)
    static void SetVertexColorOverrides(UStaticMeshComponent* StaticMeshComponent, const int32 LodIndex, const TArray<FColor>& VertexColors);
    
    UFUNCTION(BlueprintCallable)
    static void SetVertexColorOverrideAtVertex(UStaticMeshComponent* StaticMeshComponent, const int32 VertexID, const int32 LodIndex, const FColor& NewColor);
    
};

