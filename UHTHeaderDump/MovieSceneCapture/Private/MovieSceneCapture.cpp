#include "MovieSceneCapture.h"
#include "Templates/SubclassOf.h"

UMovieSceneCapture::UMovieSceneCapture() {
    this->ImageCaptureProtocol = NULL;
    this->AudioCaptureProtocol = NULL;
    this->bUseSeparateProcess = false;
    this->bCloseEditorWhenCaptureStarts = false;
    this->AdditionalCommandLineArguments = TEXT("-NOSCREENMESSAGES");
    this->InheritedCommandLineArguments = TEXT("-AUTH_LOGIN=unused -AUTH_PASSWORD=7bbe68b9317c41cf86977d48a15cf181 -AUTH_TYPE=exchangecode -epicapp=0006475a83f143ba807174654bc09d38 -epicenv=Prod -EpicPortal -epicusername=kernaltrap -epicuserid=05c410dd45a0489e8bf7ecaa2daf8582 -epiclocale=en -epicsandboxid=71e6bd85af1841f598526da595f22a62 ");
}

void UMovieSceneCapture::SetImageCaptureProtocolType(TSubclassOf<UMovieSceneCaptureProtocolBase> ProtocolType) {
}

void UMovieSceneCapture::SetAudioCaptureProtocolType(TSubclassOf<UMovieSceneCaptureProtocolBase> ProtocolType) {
}

UMovieSceneCaptureProtocolBase* UMovieSceneCapture::GetImageCaptureProtocol() {
    return NULL;
}

UMovieSceneCaptureProtocolBase* UMovieSceneCapture::GetAudioCaptureProtocol() {
    return NULL;
}


