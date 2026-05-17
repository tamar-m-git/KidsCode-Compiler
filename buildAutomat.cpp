#include "buildAutomat.h"


int buildAutomat::func(int arr[], State** hash[])//פונקציה לאתחול הhash 
{
	for (int i = 0; i < 128; i++)
	{
		//arr[i]? 1: hash.=arrState[1]
	}
	return 0;
}

buildAutomat::buildAutomat()
{
	
	
	//אתחול מערך עזר

	// אתחול מזהה תווים: אותיות A-Z ו-a-z מקבלות 1, שאר ברירת מחדל 0

	
	
	for (int i = 0; i <= Ascii; i++)
	{
		if ((i >= 'A' && i <= 'Z') || (i >= 'a' && i <= 'z'))
			arrIdentifier[i] = 1;
		else
			arrIdentifier[i] = 0;
	}

	//אתחול מערך מצבים

	for (int i = 0; i <= NumOfState; i++)
	{
		arrState[i].numState = i;
		arrState[i].numToken = -1;
		//קריאה מקובץ
		//arrState[i].hashState = 0;
	}

	ifstream file("states.txt");
	if (!file.is_open())
		cerr << "Cannot open file\n"; return; //הודעת שגיאה

	
		//הודעת שגיאה	
	string len;

	while (getline(file, len))

	{
		//string line = "1 t 3"

		//השורה שנקראה מהקובץ;
		int arrTxtState[3];
		//arrTxtState[0] = stoi(len[0]);
		arrTxtState[1] = len[2];
		//arrTxtState[2] = stoi(len[4]);
		// arrState[arr[0]].hashState[arr[1]] = arrState[arr[2]];
		//צריך לבדוק איך מגדירים על מקומות 0 ו 2 במערך איך עושים שייצגו את הערך המספרי של המספר ולא אסקי אף שמדובר במספר דו ספרתי
	}

	file.close();
	

	ifstream file("accept_states_token.txt");
	if (!file.is_open())
		cerr << "Cannot open file\n"; return; //הודעת שגיאה


	//הודעת שגיאה	
	string len;

	while (getline(file, len))

	{
		arrState[len[0]].numToken = len[3];
		
	}
	

	

	

	for (int i = 0; i <= NumOfState; i++)
	{
		if (arrState[i].numToken = 1)
			//פונקציית אתחול hash
			std::cout << "Hello World!\n";

	}


	//אתחול מצב 0


		//שינוי מערך עזר 

	// תוספת: תווים נוספים שמותרים להתחלה/לזיהוי
	for (int i = '0'; i <= '9'; i++) arrIdentifier[i] = 1;
	arrIdentifier['_'] = 1;
	arrIdentifier['#'] = 1;
	arrIdentifier['$'] = 1;
	arrIdentifier['@'] = 1;
	//0 - 9  @ $ # _ 
	//קריאה מקובץ מצבים וכו

	int arrTxtState[3];


	// בכל תא מגדירים מערך מסוג מצב בגודל כל התווים באסקי טבלת אש וכן מגדירים בתא מס טוקן במקרה של -1 הוא לא מקבל

	// ממצב 0 כל התאים באש שהם אותיות מצביעים למצב 1

	// מתחילים לקרו מהקובץ. אם קראתי תו ממצב 0 שהיה מצביע למצב 1 יש לדרוס אותו ולהפנות לפי הקובץ ובמצב החדש אליו מצביע להגדיר שמקבל טוקן של מצב 1

	// כל מצב שייפתח חדש יש לאתחל את כל האש להצביע למצב 1 רק מי שמתאים לשם משתנה!
	
}

