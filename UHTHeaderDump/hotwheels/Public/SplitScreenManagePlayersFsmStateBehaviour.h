#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "USplitScreenManagePlayerCommandType.h"
#include "USplitScreenManagePlayersFsmStateBehaviourCommandType.h"
#include "SplitScreenManagePlayersFsmStateBehaviour.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USplitScreenManagePlayersFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumberOfLocalPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USplitScreenManagePlayersFsmStateBehaviourCommandType BehaviourExecutionMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USplitScreenManagePlayerCommandType OperationMode;
    
    USplitScreenManagePlayersFsmStateBehaviour();

};

