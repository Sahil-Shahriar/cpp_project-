#include <iostream>
#include "patients.h"

std::string Patient::patientStatus() const {
    if (diagnosis.find("critical") != std::string::npos) {
        return "Critical";
    } else if (diagnosis.find("moderate") != std::string::npos) {
        return "Moderate";
    } else {
        return "Stable";
    }
}

bool Patient::isDischarged() const {
    return dischargeDate != "-1";
}

void Patient::printPatientInfo() const {
    std::cout << "Patient First Name: " << firstName << std::endl;
    std::cout << "Patient Last Name: " << lastName << std::endl;
    std::cout << "Patient ID: " << patientID << std::endl;
    std::cout << "Assigned Doctor ID: " << assignedDoctorID << std::endl;
    std::cout << "Date of Birth: " << dateOfBirth << std::endl;
    std::cout << "Blood Type: " << bloodType << std::endl;
    std::cout << "Diagnosis: " << diagnosis << std::endl;
    std::cout << "Date of Admission: " << dateOfAdmission << std::endl;
    std::cout << "Discharge Date: " << dischargeDate << std::endl;
}
