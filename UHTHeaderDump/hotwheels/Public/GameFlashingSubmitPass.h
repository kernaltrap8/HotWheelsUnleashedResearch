#pragma once
#include "CoreMinimal.h"
#include "GameBaseSubmitPass.h"
#include "GameFlashingSubmitPass.generated.h"

class UCanvas;
class UMaterialInstanceDynamic;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameFlashingSubmitPass : public UGameBaseSubmitPass {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* CopyMID;
    
public:
    UGameFlashingSubmitPass();

private:
    UFUNCTION(BlueprintCallable)
    void RenderCopy(UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    
};

