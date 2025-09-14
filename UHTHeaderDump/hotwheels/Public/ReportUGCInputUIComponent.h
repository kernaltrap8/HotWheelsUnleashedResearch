#pragma once
#include "CoreMinimal.h"
#include "SelectionInputUIComponent.h"
#include "ReportUGCInputUIComponent.generated.h"

class UProfileOptionsFsmStateBehaviour;
class UUGCBaseRemoteDataManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UReportUGCInputUIComponent : public USelectionInputUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProfileButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayerProfileSelectionType;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProfileOptionsFsmStateBehaviour* OwnerStateProfileOptionsBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUGCBaseRemoteDataManager* RemoteDataManager;
    
public:
    UReportUGCInputUIComponent();

private:
    UFUNCTION(BlueprintCallable)
    void OnReportUGCEnded(int32 Response, const FString& FileId);
    
};

