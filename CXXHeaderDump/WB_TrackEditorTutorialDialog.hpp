#ifndef UE4SS_SDK_WB_TrackEditorTutorialDialog_HPP
#define UE4SS_SDK_WB_TrackEditorTutorialDialog_HPP

class UWB_TrackEditorTutorialDialog_C : public UTutorialDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0460 (size: 0x8)
    class UNavigationDynamicIcon* NavigationDynamicIconBoost1;                        // 0x0468 (size: 0x8)
    class UNavigationDynamicIcon* NavigationDynamicIconBoost1_1;                      // 0x0470 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_WB_TrackEditorTutorialDialog(int32 EntryPoint);
}; // Size: 0x478

#endif
