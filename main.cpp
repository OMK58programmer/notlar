
10 #include <iostream>
11 #include <fstream>
12 #include <cstring>
13 #include <string>
14 using namespace std;
15 int main()
16 {
17
18     ofstream dosya("dosya1.txt");
19     string konsoldanOkunan;
20     while (konsoldanOkunan != "cik")
21     {
22         getline(cin, konsoldanOkunan);
23         dosya << konsoldanOkunan << endl;
24     }
25     dosya.close();
26     return 0;
27 }
