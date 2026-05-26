#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Debtor {
public:

    string fullname;
    string birthday;
    string phone;
    string email;
    string address;
    int debt;

    Debtor(string fullname, string birthday,
        string phone, string email,
        string address, int debt) {

        this->fullname = fullname;
        this->birthday = birthday;
        this->phone = phone;
        this->email = email;
        this->address = address;
        this->debt = debt;
    }

    void Show() {

        cout << fullname << " | "
            << birthday << " | "
            << phone << " | "
            << email << " | Debt: "
            << debt << endl;
    }
};

class Helper {
public:

    static char ToLowerChar(char c) {

        if (c >= 'A' && c <= 'Z')
            return c + 32;

        return c;
    }

    static int GetYear(string birthday) {

        string year = "";

        for (int i = birthday.size() - 4; i < birthday.size(); i++) {
            year += birthday[i];
        }

        return stoi(year);
    }

    static string GetMonth(string birthday) {

        string month = "";

        for (int i = 0; birthday[i] != ' '; i++) {
            month += birthday[i];
        }

        return month;
    }

    static bool Has2Seven(string phone) {

        int count = 0;

        for (int i = 0; i < phone.size(); i++) {

            if (phone[i] == '7')
                count++;
        }

        return count >= 2;
    }

    static bool Has3SameLetter(string text) {

        for (char c = 'a'; c <= 'z'; c++) {

            int count = 0;

            for (int i = 0; i < text.size(); i++) {

                if (ToLowerChar(text[i]) == c)
                    count++;
            }

            if (count >= 3)
                return true;
        }

        return false;
    }

    static bool UniqueDigits(string phone) {

        string nums = "";

        for (int i = 0; i < phone.size(); i++) {

            if (phone[i] >= '0' && phone[i] <= '9')
                nums += phone[i];
        }

        for (int i = 0; i < nums.size(); i++) {

            for (int j = i + 1; j < nums.size(); j++) {

                if (nums[i] == nums[j])
                    return false;
            }
        }

        return true;
    }

    static bool CanMakeSmile(string text) {

        string word = "smile";

        for (int i = 0; i < word.size(); i++) {

            char c = word[i];

            int need = 0;
            int have = 0;

            for (int j = 0; j < word.size(); j++) {

                if (word[j] == c)
                    need++;
            }

            for (int j = 0; j < text.size(); j++) {

                if (ToLowerChar(text[j]) == c)
                    have++;
            }

            if (have < need)
                return false;
        }

        return true;
    }

    static string GetSurname(string fullname) {

        string surname = "";

        int lastSpace = -1;

        for (int i = 0; i < fullname.size(); i++) {

            if (fullname[i] == ' ')
                lastSpace = i;
        }

        for (int i = lastSpace + 1; i < fullname.size(); i++) {

            surname += fullname[i];
        }

        return surname;
    }

    static void SortByName(vector<Debtor>& arr) {

        for (int i = 0; i < arr.size(); i++) {

            for (int j = i + 1; j < arr.size(); j++) {

                if (arr[i].fullname > arr[j].fullname) {

                    Debtor temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }

    static void SortByDebt(vector<Debtor>& arr) {

        for (int i = 0; i < arr.size(); i++) {

            for (int j = i + 1; j < arr.size(); j++) {

                if (arr[i].debt < arr[j].debt) {

                    Debtor temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }
};

class StartUp {
public:

    static void Start() {

        vector<Debtor> debtors{

            Debtor("Shirley T. Qualls", "March 30 1932", "530-662-7732", "ShirleyTQualls@teleworm.us", "USA", 2414),
            Debtor("Danielle W. Grier", "October 18 1953", "321-473-4178", "DanielleWGrier@rhyta.com", "USA", 3599),
            Debtor("Connie W. Lemire", "June 18 1963", "828-321-3751", "ConnieWLemire@rhyta.com", "USA", 1219),
            Debtor("Coy K. Adams", "March 1 1976", "410-347-1307", "CoyKAdams@dayrep.com", "USA", 3784),
            Debtor("Bob L. Zambrano", "February 28 1990", "706-446-1649", "BobLZambrano@armyspy.com", "USA", 6628),
            Debtor("Jessica J. Stoops", "April 22 1989", "360-366-8101", "JessicaJStoops@dayrep.com", "USA", 11805),
            Debtor("Paul H. Sturtz", "September 15 1944", "336-376-1732", "PaulHSturtz@dayrep.com", "USA", 10437),
            Debtor("Doris B. King", "October 10 1978", "205-231-8973", "DorisBKing@rhyta.com", "USA", 7230),
            Debtor("Roy D. Green", "January 27 1983", "308-340-5981", "RoyDGreen@jourrapide.com", "USA", 10771),
            Debtor("Dave N. Rodriguez", "January 21 1938", "214-540-2499", "DaveNRodriguez@rhyta.com", "USA", 9132)
        };

        // 2
        cout << "\n2)\n";

        for (int i = 0; i < debtors.size(); i++) {

            if (debtors[i].email.find("rhyta.com") != string::npos ||
                debtors[i].email.find("dayrep.com") != string::npos) {

                debtors[i].Show();
            }
        }

        // 3
        cout << "\n3)\n";

        for (int i = 0; i < debtors.size(); i++) {

            int age = 2026 - Helper::GetYear(debtors[i].birthday);

            if (age >= 26 && age <= 36) {

                debtors[i].Show();
            }
        }

        // 4
        cout << "\n4)\n";

        for (int i = 0; i < debtors.size(); i++) {

            if (debtors[i].debt <= 5000) {

                debtors[i].Show();
            }
        }

        // 5
        cout << "\n5)\n";

        for (int i = 0; i < debtors.size(); i++) {

            if (debtors[i].fullname.size() > 18 &&
                Helper::Has2Seven(debtors[i].phone)) {

                debtors[i].Show();
            }
        }

        // 7
        cout << "\n7)\n";

        for (int i = 0; i < debtors.size(); i++) {

            string month = Helper::GetMonth(debtors[i].birthday);

            if (month == "December" ||
                month == "January" ||
                month == "February") {

                debtors[i].Show();
            }
        }

        // 8
        cout << "\n8)\n";

        int totalDebt = 0;

        for (int i = 0; i < debtors.size(); i++) {
            totalDebt += debtors[i].debt;
        }

        int average = totalDebt / debtors.size();

        vector<Debtor> bigDebts;

        for (int i = 0; i < debtors.size(); i++) {

            if (debtors[i].debt > average) {

                bigDebts.push_back(debtors[i]);
            }
        }

        for (int i = 0; i < bigDebts.size(); i++) {

            for (int j = i + 1; j < bigDebts.size(); j++) {

                string s1 = Helper::GetSurname(bigDebts[i].fullname);
                string s2 = Helper::GetSurname(bigDebts[j].fullname);

                if (s1 > s2 ||
                    (s1 == s2 && bigDebts[i].debt < bigDebts[j].debt)) {

                    Debtor temp = bigDebts[i];
                    bigDebts[i] = bigDebts[j];
                    bigDebts[j] = temp;
                }
            }
        }

        for (int i = 0; i < bigDebts.size(); i++) {

            bigDebts[i].Show();
        }

        // 9
        cout << "\n9)\n";

        for (int i = 0; i < debtors.size(); i++) {

            if (debtors[i].phone.find('8') == string::npos) {

                int age = 2026 - Helper::GetYear(debtors[i].birthday);

                cout << Helper::GetSurname(debtors[i].fullname)
                    << " | Age: "
                    << age
                    << " | Debt: "
                    << debtors[i].debt << endl;
            }
        }

        // 11
        cout << "\n11)\n";

        vector<Debtor> temp;

        for (int i = 0; i < debtors.size(); i++) {

            if (Helper::Has3SameLetter(debtors[i].fullname)) {

                temp.push_back(debtors[i]);
            }
        }

        Helper::SortByName(temp);

        for (int i = 0; i < temp.size(); i++) {

            temp[i].Show();
        }

        // 13
        cout << "\n13)\n";

        int bestYear = 0;
        int maxCount = 0;

        for (int i = 0; i < debtors.size(); i++) {

            int year = Helper::GetYear(debtors[i].birthday);

            int count = 0;

            for (int j = 0; j < debtors.size(); j++) {

                if (Helper::GetYear(debtors[j].birthday) == year)
                    count++;
            }

            if (count > maxCount) {

                maxCount = count;
                bestYear = year;
            }
        }

        cout << bestYear << endl;

        // 14
        cout << "\n14)\n";

        Helper::SortByDebt(debtors);

        for (int i = 0; i < 5; i++) {

            debtors[i].Show();
        }

        // 15
        cout << "\n15)\n";

        int total = 0;

        for (int i = 0; i < debtors.size(); i++) {

            total += debtors[i].debt;
        }

        cout << "Total debt = " << total << endl;

        // 16
        cout << "\n16)\n";

        for (int i = 0; i < debtors.size(); i++) {

            if (Helper::GetYear(debtors[i].birthday) <= 1945) {

                debtors[i].Show();
            }
        }

        // 18
        cout << "\n18)\n";

        for (int i = 0; i < debtors.size(); i++) {

            if (Helper::UniqueDigits(debtors[i].phone)) {

                cout << debtors[i].fullname
                    << " | Debt: "
                    << debtors[i].debt << endl;
            }
        }

        // 19
        cout << "\n19)\n";

        for (int i = 0; i < debtors.size(); i++) {

            int monthsNeed = debtors[i].debt / 500;

            if (debtors[i].debt % 500 != 0)
                monthsNeed++;

            int birthMonth = 1;

            string month = Helper::GetMonth(debtors[i].birthday);

            if (month == "January") birthMonth = 1;
            else if (month == "February") birthMonth = 2;
            else if (month == "March") birthMonth = 3;
            else if (month == "April") birthMonth = 4;
            else if (month == "May") birthMonth = 5;
            else if (month == "June") birthMonth = 6;
            else if (month == "July") birthMonth = 7;
            else if (month == "August") birthMonth = 8;
            else if (month == "September") birthMonth = 9;
            else if (month == "October") birthMonth = 10;
            else if (month == "November") birthMonth = 11;
            else if (month == "December") birthMonth = 12;

            int currentMonth = 5;

            int monthsLeft = birthMonth - currentMonth;

            if (monthsLeft <= 0)
                monthsLeft += 12;

            if (monthsNeed <= monthsLeft) {

                debtors[i].Show();
            }
        }

        // 20
        cout << "\n20)\n";

        for (int i = 0; i < debtors.size(); i++) {

            if (Helper::CanMakeSmile(debtors[i].fullname)) {

                debtors[i].Show();
            }
        }
    }
};

int main() {

    StartUp::Start();

    system("pause");
}