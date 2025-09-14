#pragma once
#include "CoreMinimal.h"
#include "GameNavigationButton.h"
#include "VoiceChatNavbarButton.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UVoiceChatNavbarButton : public UGameNavigationButton {
    GENERATED_BODY()
public:
    UVoiceChatNavbarButton();

};

