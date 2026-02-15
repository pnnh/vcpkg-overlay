#include "quark/hello.h"
#include <spdlog/spdlog.h> 
#include <iostream>
#include "quark/services/logger/logger.h"

void QMLogInfo(const char* message)
{
    quark::MTLogInfo(message);
}


int main(int argc, char *argv[]) {
 
  auto hello = quark::hello("larry");
  spdlog::info("Server started {}", hello);
  QMLogInfo("QMLogInfo called");

  return 0;
}
