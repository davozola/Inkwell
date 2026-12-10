#pragma once

#include <I18n.h>

// Which language the fork's own apps speak. They follow the reader's language
// setting: Spanish when it is Spanish, Catalan or Valencian (the apps written
// for those readers were written in Spanish), English for everything else.
// Raw strings rather than tr() keys, as LOCAL_SCOPE.md asks of apps_local.
namespace lang {

inline bool spanish() {
  const Language l = I18N.getLanguage();
  return l == Language::ES || l == Language::CA || l == Language::CAV;
}

// Catalan or Valencian, for the few apps that have a Catalan of their own.
inline bool catalan() {
  const Language l = I18N.getLanguage();
  return l == Language::CA || l == Language::CAV;
}

inline const char* pick(const char* en, const char* es) { return spanish() ? es : en; }

}  // namespace lang
