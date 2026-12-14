#include "cli-xml-map.hpp"
#include "cli-xml-read.hpp"
#include "cli-xml-write.hpp"

void install_cli_xml(cm::Program<bool, bool> *cli_kmzcpm) {

  cm::Parameter<bool, bool> *cli_xml = cli_kmzcpm->template add<bool, bool>(
    "xml",
    "Tools related to XML read/write and general tree editing"
  );

  install_cli_xml_read(cli_xml);
  install_cli_xml_map(cli_xml);
  install_cli_xml_write(cli_xml);
}
