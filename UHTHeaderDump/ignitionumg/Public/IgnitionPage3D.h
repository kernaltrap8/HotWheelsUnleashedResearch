#pragma once
#include "CoreMinimal.h"
#include "IgnitionPage.h"
#include "IgnitionPage3D.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionPage3D : public UIgnitionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableWidget3DPanels;
    
public:
    UIgnitionPage3D();

};

