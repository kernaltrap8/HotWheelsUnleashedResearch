#include "GameMenuSceneSubjectHandler.h"

UGameMenuSceneSubjectHandler::UGameMenuSceneSubjectHandler() {
    this->SubjectAngularSpeed = 10.00f;
    this->SubjectAngularManipStrenght = 5.00f;
    this->CameraAngularSpeed = 0.00f;
    this->Subject = NULL;
    this->Camera = NULL;
    this->ManipCamera = NULL;
    this->MTManipCamera = NULL;
    this->bUseMonsterTruckCamera = false;
    this->InputComponent = NULL;
    this->PlayCntrl = NULL;
}

void UGameMenuSceneSubjectHandler::RotateZWithInput(float Value) {
}


