#include <iostream> //input and output
#include <fstream> //file related stuff
#include <string> //string related shit gang

using namespace std; //for shortcuts



int main() {
	ifstream inputFile("todo_list.txt"); //read to file
	ofstream outputFile("todo_list.txt",std::ios::app); //write to file

	//testing
	if (!inputFile.is_open()) {
		cerr << "File can't write";
		return 1;
	}
	if (!outputFile.is_open()) {
		cerr<<"File can't write";
		return 1;
	}
	//end of the test
	
	//the adding of something special
	string manic = "i love boobs";

	outputFile << manic + ".";
	outputFile.close();
	// the kkk

	//reading all items/lines in the file
	string item;
	while (getline(inputFile,item)){
		cout<< item << endl;
	}
	//end of the reading
		
	return 0;
}

//
//--> format example order describtion fullstop for now
//   [1. description timestamp fullstop]
//play with something you can literally use the todo list to like build onto the things your doing fr
//switch statement 
//edit → git status → git add → git commit
