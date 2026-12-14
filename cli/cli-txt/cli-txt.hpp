#include "cli-txt-read.hpp"
#include "cli-txt-write.hpp"

void install_cli_txt(cm::Program<bool, bool> *cli_kmzcpm) {

  cm::Parameter<bool, bool> *cli_txt = cli_kmzcpm->template add<bool, bool>(
    "txt",
    "Tools related to TXT read/write"
  );

  install_cli_txt_read(cli_txt);
  install_cli_txt_write(cli_txt);
}
