#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoginOperation -FallbackName=IgnitionLoginOperation
#include "EUGCType.h"
#include "CacheCurrentUserUGCsFSMState.generated.h"

class UGameUGCManager;
class UIgnitionRemoteFileManager;

UCLASS(Blueprintable, EditInlineNew)
class UCacheCurrentUserUGCsFSMState : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EUGCType> UGCTypes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 QuerySize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CheckUGCLikes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionRemoteFileManager* FileManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameUGCManager* UGCManager;
    
public:
    UCacheCurrentUserUGCsFSMState();

};

