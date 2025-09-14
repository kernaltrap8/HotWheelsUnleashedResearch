#ifndef UE4SS_SDK_WB_ButtonNavIconTabWidget_HPP
#define UE4SS_SDK_WB_ButtonNavIconTabWidget_HPP

class UWB_ButtonNavIconTabWidget_C : public UPressReleaseNavigationButton_NEW
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0808 (size: 0x8)
    class UNavigationDynamicIcon* ButtonIcon;                                         // 0x0810 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0818 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_WB_ButtonNavIconTabWidget(int32 EntryPoint);
}; // Size: 0x820

#endif
