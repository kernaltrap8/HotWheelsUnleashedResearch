#ifndef UE4SS_SDK_WB_ControlsCheckSplitScreenPage_HPP
#define UE4SS_SDK_WB_ControlsCheckSplitScreenPage_HPP

class UWB_ControlsCheckSplitScreenPage_C : public USplitScreenControllersViewPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0598 (size: 0x8)
    class UCanvasPanel* CanvasPanelJoyConLeft;                                        // 0x05A0 (size: 0x8)
    class UCanvasPanel* CanvasPanelJoyConRight;                                       // 0x05A8 (size: 0x8)
    class UVerticalBox* ControllersVerticalBox;                                       // 0x05B0 (size: 0x8)
    class UImage* ImgCup;                                                             // 0x05B8 (size: 0x8)
    class UIgnitionTextBlock* TxtPlayer;                                              // 0x05C0 (size: 0x8)
    class UIgnitionTextBlock* TxtPlayerName;                                          // 0x05C8 (size: 0x8)
    class UWB_SplitScreenPlayerTagWidget_C* WB_SplitScreenPlayerTagWidget;            // 0x05D0 (size: 0x8)
    class UWB_SplitScreenReadyWidget_C* WB_SplitScreenReadyWidget;                    // 0x05D8 (size: 0x8)
    FString AnonymousPlayerName;                                                      // 0x05E0 (size: 0x10)

    void SequenceEvent__ENTRYPOINTWB_ControlsCheckSplitScreenPage_0();
    void SetPlayerName();
    void Play Animation();
    void OnInitialized();
    void ShowCommandsTable();
    void ShowLeftJoycon();
    void ShowRightJoycon();
    void PlayReadyAnimation(bool InIsForward);
    void Construct();
    void ExecuteUbergraph_WB_ControlsCheckSplitScreenPage(int32 EntryPoint);
}; // Size: 0x5F0

#endif
