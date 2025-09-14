#ifndef UE4SS_SDK_WB_ConfirmSplitScreenDialogPage_HPP
#define UE4SS_SDK_WB_ConfirmSplitScreenDialogPage_HPP

class UWB_ConfirmSplitScreenDialogPage_C : public UGameSystemDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03D0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x03D8 (size: 0x8)
    class UCanvasPanel* CanvasPanel_120;                                              // 0x03E0 (size: 0x8)
    class UCanvasPanel* CanvasPanelLeft1;                                             // 0x03E8 (size: 0x8)
    class UCanvasPanel* CanvasPanelLeft2;                                             // 0x03F0 (size: 0x8)
    class UCanvasPanel* CanvasPanelRight1;                                            // 0x03F8 (size: 0x8)
    class UCanvasPanel* CanvasPanelRight2;                                            // 0x0400 (size: 0x8)
    class UImage* Image_628;                                                          // 0x0408 (size: 0x8)
    class UWB_NavBarWidget_C* NavigationBarLeft;                                      // 0x0410 (size: 0x8)
    class UWB_NavBarWidget_C* NavigationBarLeft2;                                     // 0x0418 (size: 0x8)
    class UWB_NavBarWidget_C* NavigationBarRight;                                     // 0x0420 (size: 0x8)
    class UWB_NavBarWidget_C* NavigationBarRight2;                                    // 0x0428 (size: 0x8)
    class UIgnitionTextBlock* TxtContent;                                             // 0x0430 (size: 0x8)
    class UVerticalBox* VerticalBox_0;                                                // 0x0438 (size: 0x8)
    class UVerticalBox* VerticalBox_1;                                                // 0x0440 (size: 0x8)

    void IsInSplitScreen(bool& IsInSplitScreen);
    void OnInitialized();
    void Construct();
    void ExecuteUbergraph_WB_ConfirmSplitScreenDialogPage(int32 EntryPoint);
}; // Size: 0x448

#endif
