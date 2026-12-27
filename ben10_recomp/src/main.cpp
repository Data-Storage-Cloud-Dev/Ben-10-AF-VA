// ben10_recomp - ReXGlue Recompiled Project

#include <rex/app/title_app.h>

#include "generated/default/ben10_recomp_init.h"

class Ben10RecompApp : public rex::app::TitleApp {
 public:
  Ben10RecompApp() : TitleApp("ben10_recomp", GetRecompiledModule()) {}
};

REX_TITLE_APP(Ben10RecompApp)
