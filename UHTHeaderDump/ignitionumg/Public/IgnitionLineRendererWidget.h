#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "IgnitionRenderedBox.h"
#include "IgnitionRenderedLine2D.h"
#include "IgnitionRenderedText.h"
#include "IgnitionWidget.h"
#include "IgnitionLineRendererWidget.generated.h"

class UFont;
class USlateBrushAsset;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionLineRendererWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionRenderedLine2D> Lines;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionRenderedText> Texts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionRenderedBox> Boxes;
    
    UIgnitionLineRendererWidget();

    UFUNCTION(BlueprintCallable)
    void ClearTexts();
    
    UFUNCTION(BlueprintCallable)
    void ClearLines();
    
    UFUNCTION(BlueprintCallable)
    void ClearBoxes();
    
    UFUNCTION(BlueprintCallable)
    void Clear();
    
    UFUNCTION(BlueprintCallable)
    void AddText(FText Text, FVector2D Position, UFont* Font, int32 FontSize, FName FontTypeFace, FLinearColor Tint);
    
    UFUNCTION(BlueprintCallable)
    void AddLine(FVector2D PositionA, FVector2D PositionB, FLinearColor Tint, bool AntiAlias);
    
    UFUNCTION(BlueprintCallable)
    void AddBox(FVector2D Position, FVector2D Size, USlateBrushAsset* Brush, FLinearColor Tint);
    
};

