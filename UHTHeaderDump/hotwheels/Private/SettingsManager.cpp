#include "SettingsManager.h"

USettingsManager::USettingsManager() {
    this->SettingsLanguageManagerClass = NULL;
    this->SettingsGeneralManagerClass = NULL;
    this->SettingsImageManagerClass = NULL;
    this->SettingsVideoManagerClass = NULL;
    this->AudioManagerClass = NULL;
    this->LanguageManager = NULL;
    this->GeneralOptionsManager = NULL;
    this->AudioManager = NULL;
    this->ImageManager = NULL;
    this->VideoManager = NULL;
}


