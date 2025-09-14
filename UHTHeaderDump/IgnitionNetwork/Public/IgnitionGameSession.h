#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameSession -FallbackName=GameSession
#include "IgnitionGameSession.generated.h"

class UDedicatedServerGameSessionComponent;
class UGameSessionProfilerComponent;
class US2SGameSessionComponentBase;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API AIgnitionGameSession : public AGameSession {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDedicatedServerGameSessionComponent* DedicatedServerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    US2SGameSessionComponentBase* S2SSessionComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSessionProfilerComponent* ProfilerComponent;
    
public:
    AIgnitionGameSession(const FObjectInitializer& ObjectInitializer);

};

