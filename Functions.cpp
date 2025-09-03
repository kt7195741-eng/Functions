#include<iostream> // cin , cout , ...
#include<vector> // vectors
#include<iomanip> // input/output format , boolalpha , ...
#include<cmath> // ceil , floor , ...
#include <algorithm> // beging , end , reverse , ...
#include <climits> // INT_MIN , INT_MAX , ...
#include <cctype> // for digit functions
#include <stack> // PUSH , POP , ...
#include <string> // empty() , ...
using namespace std; // Using the standard namespace

//Implement Functions List With Elzero

//1_Lesson: Welcome in my project

                 //________________________________//

//2_Lesson: string rebeat
/*
string rebeat(string st, int num = 3, string sep = "#\n") {
    string result;
    for (int i = 0; i < num; i++) {
        result += st;
        if (i < num - 1){
            result += sep;
        }
    }
    return result;
}

int main() {
    cout << rebeat("khaled"); // khaled# khaled# khaled
}
*/

                //_________________________________//

//3_Lesson: zFill
/*
string zFill(string st,int width,string fill = "0"){
    int len = st.length();
    if(len < width){
        for(int i = 0;i<width-len;i++){
            st += fill;
        }
    }
    return st;
}
int main() {
    cout << zFill("khaled",8,"#"); // khaled##
}
*/

               //__________________________________//

//4_Lesson: reverse a string
/*
string reverse(string name){
    int len = name.length();
    string result;
    for(int i = len - 1;i>=0;i--){
        result += name[i];
    }return result;
}
int main(){
    cout<<reverse("khaled"); //delahk
    return 0;
}
*/

               //__________________________________//

//5_Lesson: generate range of letters
/*
void rangeOfLetters(char first,char last){
    for(int i = first;i<=last;i++){
        cout<<char(i)<<" | "<<i<<"\t"<<char(i-32)<<" | "<<i-32 <<endl;
    }
}
int main(){
    rangeOfLetters('a','z'); // a | 97 A | 65 .....
    return 0;
}
*/

               //__________________________________//

//6_Lesson: Get Minimum Number In Vector
/*
int getMinimum(vector<int>nums){
    int result = nums[0];
    for(int i = 0;i<=nums.size();i++){
        if(nums[i]<result){
            result = nums[i];
        }
    }return result;
}
int main(){
    cout<<getMinimum({22,4,55,3,342,55,10})<<endl; // 3
}
*/

               //__________________________________//

//7_Lesson: Get Sum Of Numbers
/*
int getSum(vector<int>nums){
    int result = 0;
    for(int i=0;i<nums.size();i++){
        result += nums[i];
    }return result;
}
int main(){
    cout<<getSum({1,2,3,4,5,5})<<endl; // 20
}
*/

               //__________________________________//

//8_Lesson: UpperCase, LowerCase, SwapCase
/*
string toUpper(string st){
    string result;
    for(char i : st){
        if(i >= 'a' && i<='z'){
            i-=32;
        }result += i;
    }return result;
}
string toLower(string st){
    string result;
    for(char i : st){
        if(i >= 'A' && i<='Z'){
            i+=32;
        }result += i;
    }return result;
}
string swap(string st){
    string result;
    for(char i : st){
        if(i >= 'A' && i<='Z'){
            i+=32;
        }else if(i >= 'a' && i<='z'){
            i-=32;
    }result += i;
  }return result;
}
int main(){
    cout<<toUpper("khaLED\n"); // KHALED
    cout<<toLower("khaLED\n"); // khaled
    cout<<swap("khaLED");      // KHAled
}
*/

               //__________________________________//

//9_Lesson: Parse Integer
/*
int parse(string st){
    int result=0;
    for(char c : st){
        if(c>='0'&&c<='9'){
            result = result * 10 + (c-'0'); // 0 * 10 + (51 - 48) = 3
        }else{
            continue;
        }
    }
    return result;
}
int main(){
    cout<<parse("34khaled5"); // 345
}
*/

               //__________________________________//

//10_Lesson: isNan
/*
bool isNan(string st){
    for(char c : st){
        if(c<'0'||c>'9'){
            return true;
        }
    }return false;
}
int main(){
    cout<<isNan("332j")<<endl; // 1
    cout<<isNan("332")<<endl; // 0
}
*/

               //__________________________________//

//11_Lesson: Trim String
/*
string trim(string st,string direction = "All",char c =' '){
    string result;
    int firstCharCount = 0;
    int lastCharCount = 0;
    for(int i =0;i<st.length();i++){
        if(st[i] == c){
            firstCharCount++;
        }else{
            break;
        }
    }
    for(int i =st.length()-1;i>=0;i--){
        if(st[i]==c){
            lastCharCount++;
        }else{
            break;
        }
    }
    if(direction=="Left"){
        for(int i=firstCharCount;i<st.length();i++)
            result+=st[i];
    }else if(direction=="Right"){
        for(int i=0;i<st.length()-lastCharCount;i++)
            result+=st[i];
    }else if(direction=="All"){
        for(int i=firstCharCount;i<st.length()-lastCharCount;i++)
            result+=st[i];
    }return result;
}
int main(){
    cout<<trim("###khaled###","All",'#'); // khaled
}
*/

               //__________________________________//

//12_Lesson: Get sub string
/*
string sub(string st,int start,int end,bool inc_end,bool countSpace){
    string result;
    for(int i =start;inc_end?i<=end:i<end;i++){
        if(!countSpace && st[i]==' '){
            end++;
        }result+=st[i];
    }
    return result;
}
int main(){
        cout<<sub("khaled tarek ahmed",0,8,true,false); // khaled tar
}
*/

               //__________________________________//

//13_Lesson: Clean String
/*
string clean(string st,bool keepNums = true){
    string result;
    for(char c : st){
        if((keepNums && (c>='0' && c<='9')) || (c>='a'&& c<='z') || (c>='A'&& c<='Z') || c=='_'){
            result+=c;
        }else if(!keepNums && ((c>='a'&& c<='z') || (c>='A'&& c<='Z') || c=='_')){
            result+=c;
            }
    }return result;
}
int main(){
    cout<<clean("%#$khaled#$_3")<<endl; // khaled_3
    cout<<clean("%#$khaled#$_3",false)<<endl; // khaled_
}
*/

               //__________________________________//

//14_Lesson: Parse String
/*
string parse(string st){
    string result;
    for(char c : st){
        if(c == '='){
            result+=" : ";
            continue;
        }else if(c == '&'){
            result+="\n";
            continue;
        }result +=c;
    }
    return result;
}
int main(){
    cout<<parse("Name=Khaled&Age=21&Country=Egypt");// Name : Khaled Age : 21 Country : Egypt
}
*/

               //__________________________________//

//15_Lesson: Words Count
/*
int wordsCount(string st,char sep = ' '){
    bool inWord = false;
    int count = 0;
    for(int i=0;i<st.length();i++){
        if(st[i]==sep){
            if(inWord){
                count++;
                inWord=false;
            }
        }else{
            inWord=true;
    }}if(inWord){
        count++;
    }
    return count;
}
int anotherWayInMyOpinion(string st,char sep = ' '){
    int count = 1;
    for(int i=0;i<st.length();i++){
        if(st[i]==sep){
                count++;
            }
        }
    return count;
}
int main(){
    cout<<wordsCount("Khaled Tarek Ahmed Elreweny")<<"\n"; // 4
    cout<<anotherWayInMyOpinion("Khaled Tarek Ahmed Elreweny"); // 4
}
*/

               //__________________________________//

//16_Lesson: Check If The First Letter Is Capital
/*
bool firstCapital(string st){
    bool allCaps = true;
    for(int i = 0;i<st.length();i++){
        if(i == 0 && !(st[i]>='A'&&st[i]<='Z')){
            allCaps = false;
        }else if(st[i]==' ' && !(st[i+1]<='Z' && st[i+1]>='A')){
            allCaps=false;
        }
    }return allCaps;
}
int main(){
    cout<<firstCapital("Khaled Tarek Ahmed Elreweny"); // 1
    cout<<firstCapital("Khaled Tarek ahmed Elreweny"); // 0
}
*/
               //__________________________________//

//17_Lesson: If In The Array
/*
bool in_array(vector<int>nums,int num){
    bool z;
    for(int i = 0;i<=nums.size();i++){
        if(nums[i]==num){
            z= true;
        }
    }return z;
}
int main(){
    cout<<boolalpha; // for writing True and False
    cout<<in_array({1,2,3,4,5},7)<<endl; // true
    cout<<in_array({1,2,3,4,5},9); // false
}
*/
               //__________________________________//

//18_Lesson: Round, Floor, Ceil
/*

int my_round(double num){
    return num + 0.5;
}

int my_floor(double num){
    return num;
}

int my_ceil(double num){
    int inum = num; 
    if(num == inum) // 3 = 3.0
        return inum; // 3
    return num + 1;
}
int main(){

    cout<<round(3.8)<<endl;//4
    cout<<my_round(3.5)<<endl;//4

    cout<<floor(3.8)<<endl;//3
    cout<<my_floor(3.5)<<endl;//3

    cout<<ceil(3.8)<<endl;//4
    cout<<my_ceil(3.0);//3
}
*/

               //__________________________________//

//19_Lesson: Join Elements
/*
string join(vector<string>names){
    string result;
    for(int i = 0;i<names.size();i++){
        if(i == names.size()-1){
            result += names[i];
        }else{
            result += names[i] + " | ";
    }}return result;
}
int main(){
    cout<<join({"khaled","Tarek","Ahmed","Elreweny"}); // khaled | Tarek | Ahmed | Elreweny
}
*/

               //__________________________________//

//20_Lesson: Fill Container
/*
vector<string> fill(int num,string name){
    vector<string> result(num);
    for(int i = 0;i<num;i++){
        result[i] = name;
    }return result;
}
int main(){
    vector<string>result = fill(5,"Khaled");
    for(int i = 0;i<result.size();i++){
        cout<<result[i]<<" ";  // Khaled Khaled Khaled Khaled Khaled
    }
}
*/

               //__________________________________//

//21_Lesson: Create Range
/*
vector<int> creatRange(int first,int last){
    int vecSize = last - first + 1;
    vector<int>result(vecSize);
    for(int i = 0;i<vecSize;i++){
        result[i] = first + i;
    }return result;
}
int main(){
    vector<int>result = creatRange(5,12);
    for(int i : result){
        cout<< i<<" ";       // 5 6 7 8 9 10 11 12
    }
}
*/

               //__________________________________//

//22_Lesson: String Slice
/*
string slice(string st,int start,int end,int step = 1,bool reverse = false){
    string result;
    for(int i = start;i<=end;i+=step){
        if(reverse){
            result = st[i] + result;
        }else{
            result += st[i];
        }
    }return result;
}
int main(){
    cout<<slice("Khaled Tarek",0,5,1)<<endl;       // Khaled
    cout<<slice("Khaled Tarek",0,5,2)<<endl;       // Kae
    cout<<slice("Khaled Tarek",0,5,1,true)<<endl;  // delahk
}
*/

               //__________________________________//

//23_Lesson: Ord, Chr
/*
int ord(char c){
    return c;
}
int ret(string st){
    return st[0];
}
char firChr(string st){
    return st[0];
}
char chr(int num){
    return num;
}
int main(){
    cout<<ord('A')<<endl; // ASCII Value -> 65
    cout<<ret("Ahmed")<<endl; // ASCII Value -> 65
    cout<<firChr("Ahmed")<<endl; // A
    cout<<chr(65); // A
}
*/

               //__________________________________//

//24_Lesson: String Starts With A Specific Word
/*
bool startsWith(string st,string prefix,bool caseSensitive = true){
    if(st.length() < prefix.length()){
        return false;
    }
    for(int i = 0;i<prefix.length();i++){
        if(caseSensitive){
            if(st[i] != prefix[i]){
                return false;
            }
        }else{
            if(prefix[i] >= 'A' && prefix[i] <= 'Z'){
                prefix[i] += 32;
            }
            if(st[i] >= 'A' && st[i] <= 'Z'){
                    prefix[i] += 32;
            }
            if(st[i] != prefix[i]){
                return false;
            }
        }
    }return true;
}
int main(){
    cout<<boolalpha;
    cout<<startsWith("Elzer","Elzero")<<endl; // false
    cout<<startsWith("Elzero","elzero")<<endl; // false
    cout<<startsWith("Elzero Web School","Elzero",true)<<endl; // true
    cout<<startsWith("Elzero Web School","elzero",false)<<endl; // ?!
}
*/

               //__________________________________//

//25_Lesson: Push Items To Vector
/*
vector<string>pushItem(vector<string>v,string item){
    vector<string>result(v.size()+1);
    for(int i = 0;i<v.size();i++){
        result[i]=v[i];
    }
    result[v.size()] = item;
    return result;
}
int main(){
    vector<string>names = {"khaled","mohamed","sami"};

    names = pushItem(names,"osama");
    for(string name : names){
        cout<<name<<endl; // khaled mohamed sami osama
    }
}
*/

               //__________________________________//

//26_Lesson: Money Format
/*
string moneyFormat(int n){
	string result; 
	int count = 0; 
	string nstr = to_string(n);

	for (int i = nstr.size() - 1; i >= 0; i--) { //   100000
		result = nstr[i] + result ;
        // [loop 1] 0 + ""
        // [loop 2] 0 + 0 + ""
        // [loop 3] 0 + 0 + 0 + ""
        // [loop 4] 0 + 0 + 0 + 0 + ""
        // [loop 5] 0 + 0 + 0 + 0 + 0 + ""
        // [loop 6] 1 + 0 + 0 + 0 + 0 + 0 + ""
        // Last Result -> 100,000
		if (nstr[i] == '0')
        count++; // 1
		if (count == 3) {
			result = ',' + result;
			count = 0;
		}
	}

	return result; 
}
int main(){
    cout<<moneyFormat(1000000); // 1,000,000
}
*/

               //__________________________________//

//27_Lesson: Replace String In Vector
/*
vector<string>replace(vector<string>names,string replaceName,string newName,int count){
    if(count > 0){
        for(int i = 0;i<names.size();i++){
            if(names[i] == replaceName){
                names[i] = newName;
                count--;
            }
        }
    } return names;
}
int main(){
    vector<string>words = {"khaled","Ahmed","Dany","Mohamed","Dany"};
    words = replace(words,"Dany","Mark",1);
    for(int i = 0;i<words.size();i++){
        if(i == words.size()-1){
            cout<<words[i];
        }
        else{
            cout<<words[i]<<" , "; // khaled , Ahmed , Mark , Mohamed , Dany
        }
    }
}
*/

               //__________________________________//

//28_Lesson: Generate Characters
/*
string genCh(bool caps = true,bool lows = false,bool nums = false){
    string result;
    if(caps == true){
        for(int i = 65;i < 91;i++){
            result += i;
        }
    }
    if(lows == true){
        for(int i = 97;i < 123;i++){
            result += i;
        }
    }
    if(nums == true){
        for(int i = 48;i < 58;i++){
            result += i;
        }
    }
    return result;
}
int main(){
    string serialWord = genCh();
    cout<<serialWord<<endl; // ABCDEFGHIJKLMNOPQRSTUVWXYZ
    cout<<genCh(false,true,true)<<endl; // abcdefghijklmnopqrstuvwxyz0123456789
}
*/