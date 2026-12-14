#include "../global.hpp"

void install_cli_xml_read(cm::Parameter<bool, bool> *cli_xml) {

  cli_xml->template add<bool, kmzcpm::xml::Node*>(
    "read",
    "Read XML file",
    [](cm::Command *self)->cm::COMMAND_CALLBACK_CODE {

      kmzcpm::xml::Node *root = kmzcpm::xml::Parser::build(
        static_cast<cm::Parameter<bool, kmzcpm::xml::Node*>*>(self)->input.textify()
      );

      if (kmzcpm::xml::Parser::isError()) {
        cm::Console::logUnderlineString(
          "STATUS\n",
          cm::COLORS_SET[cm::RED]
        );

        cm::Console::logItalicString(
          kmzcpm::xml::Parser::getStatusMessage(),
          cm::COLORS_SET[cm::RED]
        );

        return cm::COMMAND_CALLBACK_ERROR;
      }

      root->annihilate();
      return cm::COMMAND_CALLBACK_DONE;
    }
  );
}
