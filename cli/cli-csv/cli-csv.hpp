#include "cli-csv-read.hpp"
#include "cli-csv-write.hpp"

void install_cli_csv(cm::Program<bool, bool> *cli_kmzcpm) {

  cm::Parameter<bool, bool> *cli_csv = cli_kmzcpm->template add<bool, bool>(
    "csv",
    "Tools related to KML editing"
  );

  install_cli_csv_read(cli_csv);
  install_cli_csv_write(cli_csv);
}
