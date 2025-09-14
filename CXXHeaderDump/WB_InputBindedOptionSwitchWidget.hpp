#ifndef UE4SS_SDK_WB_InputBindedOptionSwitchWidget_HPP
#define UE4SS_SDK_WB_InputBindedOptionSwitchWidget_HPP

class UWB_InputBindedOptionSwitchWidget_C : public UTrackEditorOptionNavigationButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0800 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0808 (size: 0x8)
    class UIgnitionButton* IgnitionButton_40;                                         // 0x0810 (size: 0x8)
    class UNavigationDynamicIcon* NavigationDynamicIcon1;                             // 0x0818 (size: 0x8)
    class UIgnitionTextBlock* OptionLabelText;                                        // 0x0820 (size: 0x8)
    class UIgnitionTextBlock* OptionValueText;                                        // 0x0828 (size: 0x8)
    class UIgnitionTextBlock* TextPlus;                                               // 0x0830 (size: 0x8)

    void OnInitialized();
    void RefreshUI();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void ExecuteUbergraph_WB_InputBindedOptionSwitchWidget(int32 EntryPoint);
}; // Size: 0x838

#endif
