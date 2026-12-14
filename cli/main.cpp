#include "cli-xml/cli-xml.hpp"
#include "cli-kml/cli-kml.hpp"
#include "cli-txt/cli-txt.hpp"
#include "cli-csv/cli-csv.hpp"

int main(int argc, char *argv[]) {

  cm::Program<bool, bool> *cli_kmzcpm = cm::Program<bool, bool>::create(
    "kmzcpm",
    cm::ProgramAbout(
      "Google Earth assisting software to manipulate KML/KMZ files",
      "Boston Sinaga",
      "https://github.com/bostonsinaga/kmz-cpm",
      cm::ProgramVersion(2, 0, 0)
    )
  );

  install_cli_xml(cli_kmzcpm);
  install_cli_kml(cli_kmzcpm);
  install_cli_txt(cli_kmzcpm);
  install_cli_csv(cli_kmzcpm);

  cli_kmzcpm->run(argc, argv);
  return 0;
}
