#pragma once
#include "CoreMinimal.h"
#include "GameBaseSubmitPass.h"
#include "GameLayersPbrSubmitPass.generated.h"

class UProjectionDataManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameLayersPbrSubmitPass : public UGameBaseSubmitPass {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionDataManager* DataManager;
    
public:
    UGameLayersPbrSubmitPass();

};

