#ifndef __CLI_GLOBAL_HPP__
#define __CLI_GLOBAL_HPP__

#include "cli-menu.hpp"
#include "kmz-cpm.hpp"

class Global final {
public:
  mt::VEC_STR csv { nullptr };
  mt::VEC_STR txt { nullptr };
  mt::VEC<kmzcpm::xml::Node> *xml { nullptr };
};

#endif // __CLI_GLOBAL_HPP__