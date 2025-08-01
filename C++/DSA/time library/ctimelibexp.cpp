#include <iostream>
#include <ctime>
#include <string>
#include <json/json.h>

using namespace std;

class Attendance
{
public:
    string StartTime;
};

int main()
{
    time_t now = time(0);
    tm *gmtm = gmtime(&now);

    char buffer[20];
    strftime(buffer, sizeof(buffer), "%Y-%m-%dT%H:%M:%SZ", gmtm);

    Attendance obj;
    obj.StartTime = buffer;

    Json::Value attendance;
    attendance["StartTime"] = obj.StartTime;

    Json::FastWriter writer;
    string jsonStr = writer.write(attendance);

    cout << jsonStr << endl;

    return 0;
}