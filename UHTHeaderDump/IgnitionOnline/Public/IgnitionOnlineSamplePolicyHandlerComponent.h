#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=PolicyHandlerLoginComponent -FallbackName=PolicyHandlerLoginComponent
#include "IgnitionOnlineSamplePolicyHandlerComponent.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONONLINE_API UIgnitionOnlineSamplePolicyHandlerComponent : public UPolicyHandlerLoginComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PolicyDialog;
    
public:
    UIgnitionOnlineSamplePolicyHandlerComponent();

};

