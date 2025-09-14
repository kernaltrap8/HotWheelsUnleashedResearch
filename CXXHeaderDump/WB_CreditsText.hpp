#ifndef UE4SS_SDK_WB_CreditsText_HPP
#define UE4SS_SDK_WB_CreditsText_HPP

class UWB_CreditsText_C : public UIgnitionCreditsWidget
{
    class UIgnitionTextBlock* IgnRole;                                                // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* IgnTitle;                                               // 0x02A8 (size: 0x8)
    class UVerticalBox* TitleContainerVB;                                             // 0x02B0 (size: 0x8)

    void InitializeWidgets(class UPanelWidget*& OutTitleContainer, class UIgnitionTextBlock*& OutTitleText, class UIgnitionTextBlock*& OutRolesText);
}; // Size: 0x2B8

#endif
