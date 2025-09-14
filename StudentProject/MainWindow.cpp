#include "MainWindow.h"

// Constructor
MainWindow::MainWindow(const wxString& title)
// Create a frame window at (50, 50) with size 600x600
	: wxFrame(nullptr, wxID_ANY, title, wxPoint(50, 50), wxSize(600, 600))
{
	// Create the custom DrawingPanel inside this window
	drawingPanelPtr = new DrawingPanel(this);

	// Create a vertical box sizer to manage layout
	wxBoxSizer* sizer = new wxBoxSizer(wxVERTICAL);

	// Add the panel into the sizer
	// 1 = proportion (fills available space)
	// wxEXPAND = stretches with window resize
	//wxALL, 5 = add a 5 pixel border
	sizer->Add(drawingPanelPtr, 1, wxEXPAND | wxALL, 5);

	// Tell the frame to use this sizer
	this->SetSizer(sizer);

	// Bind resize events so panel updates correctly
	this->Bind(wxEVT_SIZE, &MainWindow::OnSizeChange, this);
}

void MainWindow::OnSizeChange(wxSizeEvent& event)
{
	// Resize the drawing panel to match new window size
	drawingPanelPtr->SetSize(event.GetSize());

	// Trigger a repaint of the drawing panel
	drawingPanelPtr->Refresh();

	// Allow other resize-related events to be processed
	event.Skip();
}