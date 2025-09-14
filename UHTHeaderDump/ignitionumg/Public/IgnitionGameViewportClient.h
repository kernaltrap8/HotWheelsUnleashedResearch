#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameViewportClient -FallbackName=GameViewportClient
#include "LayerConfig.h"
#include "ViewportLayer.h"
#include "IgnitionGameViewportClient.generated.h"

class UEnum;
class UIgnitionWidget;
class UWidgetComponent;

UCLASS(Blueprintable, NonTransient, Config=Engine)
class IGNITIONUMG_API UIgnitionGameViewportClient : public UGameViewportClient {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FViewportLayer> Layers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UEnum* LayerTypeEnumInfo;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FLayerConfig> CustomLayerConfigs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* LoadingScreenUMGWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, UWidgetComponent*> RegisteredWidgetComponents;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseCustomStreamingPauseHandlers;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableSlateAppWidgets3DHack;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ClearNavigationHistoryOnLoading;
    
public:
    UIgnitionGameViewportClient();

};

