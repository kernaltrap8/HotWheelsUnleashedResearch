#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "TutorialSectionData.generated.h"

class UTutorialOverlayWidget;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTutorialSectionData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SectionDataId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckpointIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LapToShow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UTutorialOverlayWidget> TutorialOverlayClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 UIIndex;
    
    FTutorialSectionData();
};

