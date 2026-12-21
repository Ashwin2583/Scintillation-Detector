#include <iostream>

#include "G4RunManager.hh"
#include "G4UImanager.hh"
#include "G4VisManager.hh"
#include "G4VisExecutive.hh"
#include "G4UIExecutive.hh" 

int main(int argc, char **argv)
{
	G4RunManager *runManager =  new G4RunManager();
	
	G4UIExecutive *ui = new G4UIExecutive(argc, argv);
	
	G4VisManager *visManager = new G4VisManager();
	visManager->Initilize();
	
	G4UImanager *UImanger = G4UImanager::GetUIpointer();
	
	ui->SessionStart();
	
	return 0;
}
