#include "app.h"
#include <wx/wx.h>
#include "mainframe.h"

wxIMPLEMENT_APP(app);

bool app::OnInit() {
    mainframe* frame = new mainframe("C++ GUI");
    frame->SetClientSize(800, 600);
    frame->Center();
    frame->Show();
    return true;
}