#pragma once
#include<wx/wx.h>
class mainframe:public wxFrame
{
private:
	void onbuttoned(wxCommandEvent& evnt);
	void sliderchanged(wxCommandEvent& evnt);
	void texterchanged(wxCommandEvent& evnt);
	void nobuttons(wxCommandEvent& evnt);
	void msgpopper(wxCommandEvent& evnt);
	void closering(wxCloseEvent& evnt);
	void mouseclickering(wxMouseEvent& evnt);
	void keyclickering(wxKeyEvent& evnt);
public:
	mainframe(const wxString& title);
	
};

