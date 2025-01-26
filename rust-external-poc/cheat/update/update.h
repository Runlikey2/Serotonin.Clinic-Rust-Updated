#pragma once

#include "../structs.h"

inline dro::SPSCQueue<Players*, 16> qUpdate;

void tUpdate();