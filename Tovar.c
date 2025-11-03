#include "Tovar.h" 
#include <iomanip>
#include <limits>

using namespace std;

TOVAR::TOVAR() {
    this->Name = "";
    this->Cost_Z = 0.0;
    this->Cost_P = 0.0;
    this->Quantity = 0;
    this->Pributok = 0.0;
}
string TOVAR::getName() const { return this->Name; }
double TOVAR::getCost_Z() const { return this->Cost_Z; }
double TOVAR::getCost_P() const { return this->Cost_P; }
int TOVAR::getQuantity() const { return this->Quantity; }
double TOVAR::getPributok() const { return this->Pributok; }
void TOVAR::setName(const string& name) { this->Name = name; }
void TOVAR::setCost_Z(double cost_z) { this->Cost_Z = cost_z; }
void TOVAR::setCost_P(double cost_p) { this->Cost_P = cost_p; }
void TOVAR::setQuantity(int quantity) { this->Quantity = quantity; }
void TOVAR::CalculatePributok() {
    this->Pributok = (this->Cost_P - this->Cost_Z) * this->Quantity;
}
TOVAR::~TOVAR() {}

ostream& operator<<(ostream& out, const TOVAR& tovar) {
    out << left
        << setw(20) << tovar.Name
        << setw(10) << tovar.Cost_Z
        << setw(10) << tovar.Cost_P
        << setw(10) << tovar.Quantity
        << setw(10) << tovar.Pributok;
    return out;
}
istream& operator>>(istream& in, TOVAR& tovar) {
    cout << "¬вед≥ть назву товару: ";
    in.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(in, tovar.Name);
    cout << "¬вед≥ть ц≥ну закупки: ";
    in >> tovar.Cost_Z;
    cout << "¬вед≥ть ц≥ну продажу: ";
    in >> tovar.Cost_P;
    cout << "¬вед≥ть к≥льк≥сть: ";
    in >> tovar.Quantity;
    tovar.CalculatePributok();
    return in;
}