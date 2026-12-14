#include "cli-kml-measure.hpp"
#include "cli-kml-raycast.hpp"

void install_cli_kml(cm::Program<bool, bool> *cli_kmzcpm) {

  cm::Parameter<bool, bool> *cli_kml = cli_kmzcpm->template add<bool, bool>(
    "kml",
    "Tools related to KML editing"
  );

  install_cli_kml_measure(cli_kml);
  install_cli_kml_raycast(cli_kml);
}
