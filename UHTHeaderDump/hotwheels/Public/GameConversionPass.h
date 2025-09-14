#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=ConversionPass -FallbackName=ConversionPass
#include "GameConversionPass.generated.h"

class AActor;
class AGameProjectionController;
class AProjectionRulesManager;
class UProjectionDataManager;
class UProjectionGeneralRules;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameConversionPass : public UConversionPass {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionDataManager* DataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameProjectionController* ProjectionController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionRulesManager* ProjectionRulesManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionGeneralRules* EditorRules;
    
public:
    UGameConversionPass();

};

