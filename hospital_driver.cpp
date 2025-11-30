#include "hospital.h"
#include <iostream>
#include <fstream>
using namespace std;

Hospital::Hospital(const string &patientFile, const string &doctorFile)
{
    patients = new vector<Patient>();
    doctors = new vector<doctor>();
    // Load patients from file
    ifstream patientSample(patientFile);
    if (patientSample.is_open())
    {
        int numPatients;
        patientSample >> numPatients;
        for (int i = 0; i < numPatients; ++i)
        {
            Patient sample;
            std::string fname, lname, dob, btype, diag, doa, ddate;
            long int pid, docID;
            patientSample >> fname >> lname >> pid >> docID >> dob >> btype >> diag >> doa >> ddate;
            sample.setFirstName(fname);
            sample.setLastName(lname);
            sample.setPatientID(pid);
            sample.setAssignedDoctorID(docID);
            sample.setDateOfBirth(dob);
            sample.setBloodType(btype);
            sample.setDiagnosis(diag);
            sample.setDateOfAdmission(doa);
            sample.setDischargeDate(ddate);
            patients->push_back(sample);
        }
        patientSample.close();
    }
    // Load doctors from file
    std::ifstream doctorFileStream(doctorFile);
    if (doctorFileStream.is_open())
    {
        int numDoctors;
        doctorFileStream >> numDoctors;
        for (int i = 0; i < numDoctors; ++i)
        {
            doctor doctor_sample;
            std::string fname, lname, spec;
            int did, yoe;
            double bSalary, bPercentage;
            doctorFileStream >> fname >> lname >> did >> spec >> yoe >> bSalary >> bPercentage;
            doctor_sample.setFirstName(fname);
            doctor_sample.setLastName(lname);
            doctor_sample.setDoctorID(did);
            doctor_sample.setSpecialty(spec);
            doctor_sample.setYearOfExperience(yoe);
            doctor_sample.setBaseSalary(bSalary);
            doctor_sample.setBonusPercentage(bPercentage);
            doctors->push_back(doctor_sample);
        }
        doctorFileStream.close();
    }
}
