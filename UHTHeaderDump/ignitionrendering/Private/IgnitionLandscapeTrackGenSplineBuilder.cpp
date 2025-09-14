#include "IgnitionLandscapeTrackGenSplineBuilder.h"

FIgnitionLandscapeTrackGenSplineBuilder::FIgnitionLandscapeTrackGenSplineBuilder() {
    this->World = NULL;
    this->StartingGridModules = 0;
    this->IncomingModules = 0;
    this->TrackGenStartingSpline = NULL;
    this->TrackGenIncomingSpline = NULL;
    this->TrackGenSpline = NULL;
    this->TrackGenPaintSpline = NULL;
    this->GameTrackSpline = NULL;
    this->AITrackSpline = NULL;
    this->StartingGridSpline = NULL;
    this->AIStartingGridSpline = NULL;
}

