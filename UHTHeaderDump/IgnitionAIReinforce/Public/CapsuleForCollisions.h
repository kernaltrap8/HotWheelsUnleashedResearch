#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CapsuleForCollisions.generated.h"

UCLASS(Blueprintable)
class IGNITIONAIREINFORCE_API UCapsuleForCollisions : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* m_pUserData;
    
public:
    UCapsuleForCollisions();

};

