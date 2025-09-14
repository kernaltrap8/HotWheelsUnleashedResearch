#pragma once
#include "CoreMinimal.h"
#include "BaseOptionsFsmStateBehaviour.h"
#include "ImageOptionsFsmStateBehaviour.generated.h"

class UPlayerProfile;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UImageOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayerProfile* PlayerProfile;
    
public:
    UImageOptionsFsmStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void ChangeHDROnDevice(bool bIsHdrAble);
    
};

