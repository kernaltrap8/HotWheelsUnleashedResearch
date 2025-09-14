#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=IntPoint -FallbackName=IntPoint
#include "SplineBrushMassSpringInstanceRefData.h"
#include "SplineBrushSocketLocationsList.h"
#include "SplineBrushMassSpringPlacementData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONTOOLS_API FSplineBrushMassSpringPlacementData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSplineBrushSocketLocationsList> SocketLocalPos;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSplineBrushMassSpringInstanceRefData> InstancesData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIntPoint> StartingPlacedInstanceOwnerhip;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIntPoint> EndingPlacedInstanceOwnerhip;
    
    FSplineBrushMassSpringPlacementData();
};

