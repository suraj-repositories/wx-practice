#include <wx/wx.h>

class MyApp : public wxApp
{
public:
    virtual bool OnInit();
};

// Main window (frame)
class MyFrame : public wxFrame
{
public:
    MyFrame();
};

// Implement application
wxIMPLEMENT_APP(MyApp);

bool MyApp::OnInit()
{
    MyFrame* frame = new MyFrame();
    frame->Show(true);
    return true;
}

// Implement frame
MyFrame::MyFrame()
    : wxFrame(nullptr, wxID_ANY, "Simple wxWidgets Window",
              wxDefaultPosition, wxSize(400, 300))
{
    // Create a panel (recommended)
    wxPanel* panel = new wxPanel(this);

    // Create "Hello World" label
    wxStaticText* label = new wxStaticText(
        panel,
        wxID_ANY,
        "Hello World",
        wxDefaultPosition,
        wxDefaultSize
    );

    // Center the label using a sizer
    wxBoxSizer* sizer = new wxBoxSizer(wxVERTICAL);
    sizer->Add(label, 1, wxALIGN_CENTER | wxALL, 10);

    panel->SetSizer(sizer);
}
