#include "AdamOptimizer.h"

UAdamOptimizer::UAdamOptimizer() {
    this->LearningRate = 0.00f;
    this->Beta1 = 0.90f;
    this->Beta2 = 1.00f;
    this->Epsilon = 0.00f;
    this->WeightDecay = 0.00f;
    this->bUseAmsGrad = false;
}


