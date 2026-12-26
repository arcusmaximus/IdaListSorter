#pragma once

#define WIN32_LEAN_AND_MEAN

#include <windows.h>

#include <string>

#include "../3rdparty/Detours/src/detours.h"

#include "Qt/QModule.h"
#include "Qt/QAnyStringView.h"
#include "Qt/QArrayDataPointer.h"
#include "Qt/QString.h"
#include "Qt/QObject.h"
#include "Qt/QTableView.h"
#include "Qt/QTreeView.h"

#include "Proxy.h"
#include "SortPatch.h"
