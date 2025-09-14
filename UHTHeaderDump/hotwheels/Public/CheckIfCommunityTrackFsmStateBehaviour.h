#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "CheckIfCommunityTrackFsmStateBehaviour.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCheckIfCommunityTrackFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TrueTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FalseTransition;
    
    UCheckIfCommunityTrackFsmStateBehaviour();

};

