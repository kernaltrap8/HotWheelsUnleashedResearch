#pragma once
#include "CoreMinimal.h"
#include "EUGCType.h"
#include "SelectionInputUIComponent.h"
#include "LikeUnlikeUGCInputUIComponent.generated.h"

class UIgnitionDialog;
class UItemModel;
class UUGCBaseRemoteDataManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULikeUnlikeUGCInputUIComponent : public USelectionInputUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUGCType UGCType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LikeButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UnlikeButtonId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUGCBaseRemoteDataManager* RemoteDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* CurrentDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UItemModel* LikingItem;
    
public:
    ULikeUnlikeUGCInputUIComponent();

private:
    UFUNCTION(BlueprintCallable)
    void OnUnlikeResponseReceived(int32 StatusCodeResponse, const FString& FileId);
    
    UFUNCTION(BlueprintCallable)
    void OnLikeResponseReceived(int32 StatusCodeResponse, const FString& FileId);
    
};

