#include "IgnitionCoreSettings.h"

UIgnitionCoreSettings::UIgnitionCoreSettings() {
    this->bSteamEnabled = false;
    this->bWheelEnabled = false;
    this->bDisableTessellationSupport = false;
    this->bUseSemiAxisAnalogMapping = true;
    this->bSonyThrustmasterBtDeviceEnabled = false;
    this->bSwitchNetworkInterfaceEnabled = true;
    this->bSwitchEnableOpenCloseUser = false;
    this->SwitchMainThreadStackSizeMB = 5;
    this->SwitchTempMemoryPageSizeMB = 10;
    this->SwitchControlBufferSizeMB = 4;
    this->MapsFolder = TEXT("/Game/maps/");
    this->bKBLayoutEnableLayoutFilter = true;
    this->KBLayoutMenuNavigationQWERTYKeyCodes = TEXT("Q E W A S D T H Z C F R 1 2");
    this->KBLayoutMenuNavigationMappedKeySyms = TEXT("A B C D E F G H I J K L M N O P Q R S T U V W X Y Z 0 1 2 3 4 5 6 7 8 9 0026 0027 002C 002E 003B 00C9 00E0 002B");
}


