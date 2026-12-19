#include "warning.h"
#include <QMessageBox>

void warnShutdown() {
    QMessageBox::warning(
        nullptr,
        "Warning",
        "You are approaching scheduled shutdown time. Please save any work you haven't yet!"
    );
}