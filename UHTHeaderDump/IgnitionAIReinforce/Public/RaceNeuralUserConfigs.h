#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforce -ObjectName=AgentUserConfig -FallbackName=AgentUserConfig
#include "TuningComponentSetting.h"
#include "RaceNeuralUserConfigs.generated.h"

UCLASS(Blueprintable)
class IGNITIONAIREINFORCE_API URaceNeuralUserConfigs : public UAgentUserConfig {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTuningComponentSetting> PhysicsSetting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTyreWear;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bResetStateOnRespawn;
    
    URaceNeuralUserConfigs();

};

