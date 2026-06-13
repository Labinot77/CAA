#include <map>
#include <string>
#include <iostream>

struct CityData {
    std::string Name;
    int population;
    double  elevation;
    
};

int main() {
    // Vectors are used because data is ordered and in small scales
    std::vector<CityData> citiesData;

    citiesData.emplace_back("Varna", 241231, 2.4);
    // This way we have to map thruoght the entire vector so we can find our match, which uses alot performance.
    // We cant just input the valuve with what we are searching with because vectors work with indexes
    for (const auto& city : citiesData) {
        if (city.Name == "Varna") {
            city.population;
            break;
        }
    }

    // Maps map, unordered_map
    // We use map when we know the value of what we are searching for, becuause that is the value of that item in the map rather than an index. When searching it is faster.
    std::map<std::string,  CityData> cities;

    cities["Sofia"] = CityData{"Sofia", 500000, 5.4};
    cities["Varna"] = CityData{"Varna", 510000, 2.2};
    
    std::cout<< cities["Sofia"].population;
// C++ 17 extention
    // for (auto& [name, city] : cities) {
    //     std::cout << name << "\n Population: " << city.population << std::endl;
    // };

    return 0;
}