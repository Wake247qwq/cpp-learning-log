#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int utmZone(double longitude) {
    return static_cast<int>(floor(longitude / 6.0)) + 31;
}

int centralMeridian(int zone) {
    return 6 * zone - 183;
}

string meridianText(int meridian) {
    char direction = meridian >= 0 ? 'E' : 'W';
    int magnitude = meridian >= 0 ? meridian : -meridian;
    return to_string(magnitude) + direction;
}

int main() {
    struct City {
        const char* name;
        double longitude;
        int expectedZone;
        int expectedMeridian;
    };

    City cities[] = {
        {"乌鲁木齐", 87.62, 45, 87},
        {"贵阳", 106.62, 48, 105},
        {"昆明", 102.73, 47, 99},
        {"呼和浩特", 111.75, 49, 111},
        {"武汉", 114.31, 50, 117},
        {"哈尔滨", 126.64, 52, 129},
        {"台北", 121.53, 51, 123}
    };

    double lambda;
    cout << "请输入经度（东经为正，西经为负）：";
    cin >> lambda;

    if (lambda < -180.0 || lambda >= 180.0) {
        cerr << "经度必须在 [-180, 180) 范围内。" << endl;
        return 1;
    }

    int zone = utmZone(lambda);
    int meridian = centralMeridian(zone);

    cout << "UTM带号 N = " << zone << endl;
    cout << "中央子午线 λ0 = " << meridianText(meridian) << endl;
    cout << endl;

    cout << "表中城市验证结果：" << endl;
    cout << left << setw(12) << "城市"
         << right << setw(10) << "经度"
         << setw(10) << "带号"
         << setw(16) << "中央子午线"
         << "结果" << endl;

    bool allCorrect = true;

    for (const City& city : cities) {
        int actualZone = utmZone(city.longitude);
        int actualMeridian = centralMeridian(actualZone);

        bool correct =
            actualZone == city.expectedZone &&
            actualMeridian == city.expectedMeridian;

        cout << left << setw(12) << city.name
             << right << fixed << setprecision(2)
             << setw(10) << city.longitude
             << setw(10) << actualZone
             << setw(16) << meridianText(actualMeridian)
             << (correct ? "正确" : "错误") << endl;

        if (!correct) {
            allCorrect = false;
        }
    }

    cout << endl;

    if (allCorrect) {
        cout << "验证完成：表中数据全部正确。" << endl;
    } else {
        cout << "验证完成：表中存在错误数据。" << endl;
    }

    return 0;
}