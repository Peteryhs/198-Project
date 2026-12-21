#include <cstddef>
#include <string>
#include <vector>

struct Car {
    std::string licensePlate;
};

class ParkingLot {
    public:
        virtual ~ParkingLot() = default;

        const std::vector<Car>& getCars() const {
            return cars_;
        }

        void setCars(const std::vector<Car>& cars) {
            cars_ = cars;
        }

        const Car& getCar(std::size_t index) const {
            return cars_.at(index);
        }

        void setCar(std::size_t index, const Car& car) {
            cars_.at(index) = car;
        }

    private:
        std::vector<Car> cars_;
};
