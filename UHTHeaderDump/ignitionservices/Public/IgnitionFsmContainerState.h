#pragma once
#include "CoreMinimal.h"
#include "IgnitionFsmContainerConfigTrigger.h"
#include "IgnitionFsmState.h"
#include "IgnitionFsmTrigger.h"
#include "Templates/SubclassOf.h"
#include "IgnitionFsmContainerState.generated.h"

class UIgnitionFsm;

UCLASS(Blueprintable)
class IGNITIONSERVICES_API UIgnitionFsmContainerState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionFsm> FsmClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> ExitCodeToTransitionMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultExitCode;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionFsm* fsm;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bResolveTriggerValueToEntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionFsmContainerConfigTrigger> ExitCodeToTriggerMap;
    
public:
    UIgnitionFsmContainerState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInternalFsmExit(const FName& ExitCode);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInitialize(const FIgnitionFsmTrigger& InTrigger);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionFsm* GetFsm() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetExitCodeToTransition(const FName& ExitCode);
    
public:
    UFUNCTION(BlueprintCallable)
    static FName GetDefaultExitTransition();
    
};

