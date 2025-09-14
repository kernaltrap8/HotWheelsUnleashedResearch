#pragma once
#include "CoreMinimal.h"
#include "ModuleConfiguration.h"
#include "ModulesPerCategoryConfiguration.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FModulesPerCategoryConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CategoryId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModuleConfiguration> ModulesArray;
    
    FModulesPerCategoryConfiguration();
};

