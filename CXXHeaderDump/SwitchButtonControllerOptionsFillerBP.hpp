#ifndef UE4SS_SDK_SwitchButtonControllerOptionsFillerBP_HPP
#define UE4SS_SDK_SwitchButtonControllerOptionsFillerBP_HPP

class USwitchButtonControllerOptionsFillerBP_C : public UIgnitionFiller
{
    class UItemModel* MyDevice;                                                       // 0x0030 (size: 0x8)
    class UIgnitionToggleSwitchView* MySwitchButtonControllerOptions;                 // 0x0038 (size: 0x8)

    bool FillItemWidget(const class UItemModel* CurrentItem, class UUserWidget* CurrentWidget);
}; // Size: 0x40

#endif
