#pragma once
#include "wx/wx.h"

class MainWindow;

class App : public wxApp
{
private:
	MainWindow* mainWin = nullptr;
public:
	// Called when the program starts
	virtual bool OnInit();
};

