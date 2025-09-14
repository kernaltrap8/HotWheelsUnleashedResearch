#pragma once
#include "CoreMinimal.h"
#include "IgnitionActor.h"
#include "IgnitionTickGroup.h"
#include "IgnitionTickDistributor.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API AIgnitionTickDistributor : public AIgnitionActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionTickGroup DefaultTickGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionTickGroup> TickGroups;
    
public:
    AIgnitionTickDistributor(const FObjectInitializer& ObjectInitializer);

};

