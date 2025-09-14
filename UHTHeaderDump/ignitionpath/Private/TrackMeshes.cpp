#include "TrackMeshes.h"

FTrackMeshes::FTrackMeshes() {
    this->TrackMesh = NULL;
    this->TrackMeshLODDistanceScaler = 0.00f;
    this->LeftBorderMesh = NULL;
    this->LeftBorderMeshLODDistanceScaler = 0.00f;
    this->RightBorderMesh = NULL;
    this->RightBorderMeshLODDistanceScaler = 0.00f;
    this->BorderCastFarShadowsOnSlowHW = false;
    this->CapMesh = NULL;
    this->LeftCapMesh = NULL;
    this->RightCapMesh = NULL;
    this->UseRearCapMeshData = false;
    this->RearCapMesh = NULL;
    this->RearLeftCapMesh = NULL;
    this->RearRightCapMesh = NULL;
}

