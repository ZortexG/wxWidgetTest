#include "mainframe.h"
#include<wx/wx.h>


mainframe::mainframe(const wxString& title) :wxFrame(nullptr, wxID_ANY, title) {
	wxPanel* panel = new wxPanel(this);
	wxButton* button = new wxButton(panel, wxID_ANY, "Skibidi,", wxPoint(50, 50), wxSize(100, 35));
	wxSlider* slider = new wxSlider(panel, wxID_ANY, 0, 0, 100, wxPoint(200, 50), wxSize(200,-1));
	wxTextCtrl* texter = new wxTextCtrl(panel, wxID_ANY, "", wxPoint(50, 150), wxSize(200, -1));
	wxButton* popper = new wxButton(panel, wxID_ANY, "STATS? ", wxPoint(50, 250), wxSize(100, 35));
	this->Bind(wxEVT_BUTTON, &mainframe::nobuttons, this);
	this->Bind(wxEVT_SLIDER, &mainframe::nobuttons, this);
	this->Bind(wxEVT_CLOSE_WINDOW, &mainframe::closering, this);
	button->Bind(wxEVT_BUTTON, &mainframe::onbuttoned, this);
	slider->Bind(wxEVT_SLIDER, &mainframe::sliderchanged, this);
	texter->Bind(wxEVT_TEXT, &mainframe::texterchanged, this);
	popper->Bind(wxEVT_BUTTON, &mainframe::msgpopper, this);
	panel->Bind(wxEVT_LEFT_DOWN, &mainframe::mouseclickering, this);
	//panel->Bind(wxEVT_KEY_DOWN, &mainframe::keyclickering, this);
	//button->Unbind(wxEVT_BUTTON, &mainframe::onbuttoned, this);

	CreateStatusBar();
	
}

void mainframe::onbuttoned(wxCommandEvent& evnt) {
	wxLogStatus("Button Pressed");
}

void mainframe::sliderchanged(wxCommandEvent& evnt) {
	wxString str = wxString::Format("Slider Value: %d", evnt.GetInt());
	wxLogStatus(str);
}

void mainframe::texterchanged(wxCommandEvent& evnt) {
	wxString str = wxString::Format("Text: %s", evnt.GetString());
	wxLogStatus(str);
}

void mainframe::nobuttons(wxCommandEvent& evnt) {
	wxLogStatus("No event found (error Msg)"); 
}

void mainframe::msgpopper(wxCommandEvent& evnt) {
	wxLogMessage("Popped Message");
}

void mainframe::closering(wxCloseEvent& evnt) {
	wxLogMessage("Closing Software");
	evnt.Skip();
}

void mainframe::mouseclickering(wxMouseEvent& evnt) {
	wxPoint mousepos = evnt.GetPosition();
	wxString msg = wxString::Format("Mouse Event! (x=%d y=%d)", mousepos.x, mousepos.y);
	wxLogStatus(msg);
}

void mainframe::keyclickering(wxKeyEvent& evnt) {
	wxChar keychar = evnt.GetUnicodeKey();
	wxString msg = wxString::Format("Keyboard event!: ", keychar);
	wxLogStatus(msg);
}

/*

mainframe::mainframe(const wxString& title) :wxFrame(nullptr, wxID_ANY, title) {
	wxPanel* panel = new wxPanel(this);
	wxButton* button = new wxButton(panel, wxID_ANY, "Skibidi,", wxPoint(50, 50), wxSize(100, 35), wxBU_LEFT);
	wxCheckBox* checkbox = new wxCheckBox(panel, wxID_ANY, "67", wxPoint(300, 50), wxDefaultSize, wxCHK_3STATE|wxCHK_ALLOW_3RD_STATE_FOR_USER);
	wxStaticText* texter = new wxStaticText(panel, wxID_ANY, "BRAINROT SIM", wxPoint(500, 50));
	texter->SetBackgroundColour(*wxLIGHT_GREY);
	wxTextCtrl* edibletext = new wxTextCtrl(panel, wxID_ANY, "BRHU", wxPoint(50, 150));
	wxTextCtrl* ediblepass = new wxTextCtrl(panel, wxID_ANY, "LMFAOOO", wxPoint(50, 200), wxSize(100, -1), wxTE_PASSWORD);
	wxArrayString stuffs;
	stuffs.Add("SKIBIDI");
	stuffs.Add("RAGEBAITER");
	stuffs.Add("XD");
	
	wxChoice* choice = new wxChoice(panel, wxID_ANY, wxPoint(300, 150), wxSize(100,-1), stuffs);
	wxListBox* lister = new wxListBox(panel, wxID_ANY, wxPoint(500, 150), wxSize(100, -1), stuffs, wxLB_MULTIPLE);
	wxGauge* gauger = new wxGauge(panel, wxID_ANY, 100, wxPoint(300, 200), wxSize(100, -1));
	gauger->SetValue(69);
}*/