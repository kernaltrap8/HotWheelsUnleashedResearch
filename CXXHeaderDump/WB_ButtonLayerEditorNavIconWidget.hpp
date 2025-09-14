#ifndef UE4SS_SDK_WB_ButtonLayerEditorNavIconWidget_HPP
#define UE4SS_SDK_WB_ButtonLayerEditorNavIconWidget_HPP

class UWB_ButtonLayerEditorNavIconWidget_C : public UGameIconNavigationButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07F8 (size: 0x8)
    class UWidgetAnimation* UnfocusedAnimation;                                       // 0x0800 (size: 0x8)
    class UWidgetAnimation* FocusedAnimation;                                         // 0x0808 (size: 0x8)
    class UNavigationDynamicIcon* ButtonIcon;                                         // 0x0810 (size: 0x8)
    class UNavigationDynamicIcon* ButtonIcon_2;                                       // 0x0818 (size: 0x8)
    class UNavigationDynamicIcon* ButtonIcon_3;                                       // 0x0820 (size: 0x8)
    class UNavigationDynamicIcon* ButtonIcon_4;                                       // 0x0828 (size: 0x8)
    class UCanvasPanel* CanvasPanel;                                                  // 0x0830 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0838 (size: 0x8)
    class UImage* ImageIcon;                                                          // 0x0840 (size: 0x8)
    class UImage* SpacerLine;                                                         // 0x0848 (size: 0x8)

    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshUI();
    void ExecuteUbergraph_WB_ButtonLayerEditorNavIconWidget(int32 EntryPoint);
}; // Size: 0x850

#endif
