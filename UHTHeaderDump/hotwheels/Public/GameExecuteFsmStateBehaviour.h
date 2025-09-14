#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=ExitFsmDelegate__DelegateSignature -FallbackName=ExitFsmDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "Templates/SubclassOf.h"
#include "GameExecuteFsmStateBehaviour.generated.h"

class UIgnitionFsmContainerState;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameExecuteFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FExitFsmDelegate OnFsmExit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRunFsmOnEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionFsmContainerState> ContainerStateClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionFsmContainerState* ContainerState;
    
public:
    UGameExecuteFsmStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void OnInternalFsmExit(const FName& ExitCode);
    
};

