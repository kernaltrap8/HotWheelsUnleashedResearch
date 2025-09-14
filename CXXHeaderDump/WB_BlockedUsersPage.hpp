#ifndef UE4SS_SDK_WB_BlockedUsersPage_HPP
#define UE4SS_SDK_WB_BlockedUsersPage_HPP

class UWB_BlockedUsersPage_C : public UBlockedPlayersListPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0348 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0350 (size: 0x8)
    class UIgnitionTextBlock* AreaNameText;                                           // 0x0358 (size: 0x8)
    class UImage* Bkg;                                                                // 0x0360 (size: 0x8)
    class UBorder* NoBlockedPlayers;                                                  // 0x0368 (size: 0x8)
    class UWB_ScrollListBlockedUsersViewWidget_C* WB_ScrollListBlockedUsersViewWidget; // 0x0370 (size: 0x8)

    void RefreshWidgetsVisibility();
    void Construct();
    void InitializeScrollListView();
    void RefreshUI();
    void ExecuteUbergraph_WB_BlockedUsersPage(int32 EntryPoint);
}; // Size: 0x378

#endif
