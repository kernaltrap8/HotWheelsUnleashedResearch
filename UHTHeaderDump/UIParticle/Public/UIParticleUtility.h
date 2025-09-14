#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "UIParticleUtility.generated.h"

UCLASS(Blueprintable)
class UIPARTICLE_API UUIParticleUtility : public UObject {
    GENERATED_BODY()
public:
    UUIParticleUtility();

    UFUNCTION(BlueprintCallable)
    static void SetMultiThread(bool Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetLOD(int32 newlod);
    
    UFUNCTION(BlueprintCallable)
    static bool GetMultiThread();
    
    UFUNCTION(BlueprintCallable)
    static int32 GetLOD();
    
};

