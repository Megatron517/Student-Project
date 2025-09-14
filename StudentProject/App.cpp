#include "App.h"
#include "MainWindow.h"

wxIMPLEMENT_APP(App);

bool App::OnInit()
{
	// Create the main application window
	MainWindow("Minesweeper Grid Example");

	// Show the window
	mainWin->Show(true);

	return true;
}