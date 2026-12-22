#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

struct GnssSat
{
	int satId;
	double snr;
};

struct IsEvenSatID
{
	bool operator()(int num)const
	{
		return num % 2 == 0;
	}
};

struct ValidSatCounter
{
	int validCnt;
	ValidSatCounter() : validCnt(0) {}
	void operator()(const GnssSat& sat)
	{
		if (sat.snr > 0) validCnt++;
	}
};

template<typename T>
struct DescSort
{
	bool operator()(const T& a, const T& b) const
	{
		return a.snr > b.snr;
	}
};

int main()
{
	std::vector<GnssSat> satData = {
		{1,23.5},{2,30.2},{3,-2.1},{4,28.7},{5,15.3},{6,0.5}
	};

	auto evenSat = std::find_if(satData.begin(), satData.end(),
		[](const GnssSat& s) {return IsEvenSatID()(s.satId); });
	if (evenSat != satData.end())
	{
		std::cout << "首个偶数编号卫星:" << evenSat->satId << "\n";
	}

	ValidSatCounter counter;
	counter = std::for_each(satData.begin(), satData.end(), counter);
	std::cout << "信噪比有效的观测卫星数" << counter.validCnt << "\n";

	std::sort(satData.begin(), satData.end(), DescSort<GnssSat>());
	std::cout << "按信噪比降序排列卫星ID：";
	for (const auto& sat : satData)
		std::cout << sat.satId << " ";
	std::cout << std::endl;



	return 0;
}