#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "AISplitDeviatorManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AAISplitDeviatorManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> DeviatorActors;
    
public:
    AAISplitDeviatorManager(const FObjectInitializer& ObjectInitializer);

};

