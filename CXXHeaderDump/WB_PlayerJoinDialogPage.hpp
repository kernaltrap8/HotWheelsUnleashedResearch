#ifndef UE4SS_SDK_WB_PlayerJoinDialogPage_HPP
#define UE4SS_SDK_WB_PlayerJoinDialogPage_HPP

class UWB_PlayerJoinDialogPage_C : public USplitScreenJoinDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03E0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x03E8 (size: 0x8)
    class UCanvasPanel* CanvasPanel_120;                                              // 0x03F0 (size: 0x8)
    class UImage* ImgCup;                                                             // 0x03F8 (size: 0x8)
    class UWB_NavBarWidget_C* NavigationBar;                                          // 0x0400 (size: 0x8)
    class UIgnitionTextBlock* TxtContent;                                             // 0x0408 (size: 0x8)
    class UIgnitionTextBlock* TxtPlayer;                                              // 0x0410 (size: 0x8)
    class UIgnitionTextBlock* TxtPlayerName;                                          // 0x0418 (size: 0x8)
    class UWB_SplitScreenPlayerTagWidget_C* WB_SplitScreenPlayerTagWidget;            // 0x0420 (size: 0x8)
    int32 Player2Num;                                                                 // 0x0428 (size: 0x4)

    void IsSplitScreen(bool& Result);
    void Construct();
    void Destruct();
    void FireAction(class UIgnitionButtonUserWidget* Button);
    void OnInitialized();
    void ExecuteUbergraph_WB_PlayerJoinDialogPage(int32 EntryPoint);
}; // Size: 0x42C

#endif
