#ifndef UE4SS_SDK_WB_LiveryLevelsManagementPage_HPP
#define UE4SS_SDK_WB_LiveryLevelsManagementPage_HPP

class UWB_LiveryLevelsManagementPage_C : public UProjectionEditorLayersPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03D0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x03D8 (size: 0x8)
    class UIgnitionTextBlock* AreaNameText;                                           // 0x03E0 (size: 0x8)
    class UWB_EditorButtonsWidget_C* WB_EditorButtonsWidget;                          // 0x03E8 (size: 0x8)
    class UWB_LiveryEditorAxisWidget_C* WB_LiveryEditorAxisWidget;                    // 0x03F0 (size: 0x8)
    class UWB_NavBarLayerEditorWidget_C* WB_NavBarLayerEditorWidget;                  // 0x03F8 (size: 0x8)
    class UWB_ScrollListLiveryViewWidget_C* WB_ScrollListLiveryViewWidget;            // 0x0400 (size: 0x8)

    void Construct();
    void InitializeScrollListView();
    void RefreshUI();
    void ExecuteUbergraph_WB_LiveryLevelsManagementPage(int32 EntryPoint);
}; // Size: 0x408

#endif
