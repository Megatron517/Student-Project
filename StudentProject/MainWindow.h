#pragma once
#include "wx/wx.h"

// Main application window (inherits from wxFrame)
class MainWindow : public wxFrame
{
public:
	// Constructor takes window title
	MainWindow(const wxString& title);

private:
	// Pointer to our custom DrawingPanel
	DrawingPanel* drawingPanelIPtr;

	// Event handler for when the window is resized
	void OnSizeChange(wxSizeEvent& event);
};

