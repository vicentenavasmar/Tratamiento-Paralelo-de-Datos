#pragma once

#include <string>
#include <vector>
#include <fstream>
#include <sstream>
#include <iostream>
#include <stdexcept>

#include "Compute.h"

namespace compute
{
    struct CellType
    {
        unsigned int id;
        glm::dvec2 coordinates; // Latitude, longitude
    };

    template <typename Cell>
    class CSVLoader
    {
    public:
        CSVLoader(const std::string& filePath)
        {
            std::cout << "Opening file " << filePath << std::endl;

            std::ifstream ifs(filePath);
            if (!ifs.is_open()) {
                throw std::runtime_error("Cannot open file: " + filePath);
            }

            std::string line;
            bool headerChecked = false;

            while (std::getline(ifs, line)) {
                if (line.empty()) continue;

                // Detectar y saltar cabecera si no empieza por dígito
                if (!headerChecked) {
                    headerChecked = true;
                    if (!std::isdigit(static_cast<unsigned char>(line[0]))) {
                        // es cabecera, saltar y continuar
                        continue;
                    }
                }

                std::stringstream ss(line);
                std::string tok;

                // Formato esperado: id,lat,lon
                std::string sid, slat, slon;
                if (!std::getline(ss, sid, ',')) continue;
                if (!std::getline(ss, slat, ',')) continue;
                if (!std::getline(ss, slon, ',')) continue;

                try {
                    unsigned int id = static_cast<unsigned int>(std::stoul(sid));
                    double lat = std::stod(slat);
                    double lon = std::stod(slon);

                    Cell c;
                    c.id = id;
                    c.coordinates = glm::dvec2(lat, lon);
                    _values.emplace_back(std::move(c));
                } catch (const std::exception&) {
                    // línea corrupta: la ignoramos
                    continue;
                }
            }
        }

        const std::vector<Cell>& data(void) const { return _values; }

    protected:
        std::vector<Cell> _values;
    };

    using ExerciseLoader = CSVLoader<CellType>;
    using ExerciseResults = std::vector<CellType>;
}

