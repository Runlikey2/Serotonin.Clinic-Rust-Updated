#pragma once

#include "../structs.h"

inline dro::SPSCQueue<Message*, 16> qRender;

void tRender();