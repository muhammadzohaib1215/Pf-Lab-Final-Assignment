#include <stdio.h>
#include <string.h>

// ======================================================
//                     GLOBAL VARIABLE
// ======================================================
char finalDisease[300] = "";  

void addDisease(char dis[]) {
    if (strlen(finalDisease) > 0) {
        strcat(finalDisease, " | ");
    }
    strcat(finalDisease, dis);
}


// ======================================================
//                 SHOW ALL DOCTORS (MENU)
// ======================================================

void show_doctors() {
    printf("\n======================================\n");
    printf("            DOCTORS LIST\n");
    printf("======================================\n");
    printf("1) General Physician\n");
    printf("2) Cardiologist\n");
    printf("3) Orthopedic\n");
    printf("4) Dermatologist\n");
    printf("5) Dentist\n");
    printf("6) ENT Specialist\n");
    printf("======================================\n");
}

//=====================General Physician (Advanced with Guidance)================//
void general_physician() {
    char ans[5][10];
    int symptom, another_consult;

    do {
        printf("\n========================================\n");
        printf("|          GENERAL PHYSICIAN           |\n");
        printf("========================================\n");

        printf("Choose a symptom:\n");
        printf("1) Fever\n2) Cold / Flu\n3) Stomach Problem\n4) Headache\n5) BP / Diabetes\n6) Exit\n");
        printf("----------------------------------------\n");

        scanf("%d", &symptom);
        getchar();
        
		

        switch(symptom) {

            case 1: // Fever
                printf("\n--- Fever Diagnosis ---\n");
                printf("1) High fever (>102°F)? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Body pain / fatigue? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Recent mosquito bite? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Vomiting? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >3 days? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[2],"Yes")==0) {
                    printf("\n Serious: Possible Malaria or Dengue!\n");
                    printf(" Action: Get tested immediately, seek medical care.\n");
                    printf(" Temporary: Paracetamol for fever, hydration, rest.\n");
                    addDisease("Malaria/Dengue Risk");
                }
                else if(strcmp(ans[0],"Yes")==0 && strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: High fever with vomiting. Consult doctor urgently!\n");
                    addDisease("Serious Fever");
                }
                else if(strcmp(ans[0],"Yes")==0) {
                    printf("\n Moderate: High fever detected.\n");
                    printf(" Temporary: Paracetamol, fluids, monitor symptoms.\n");
                    addDisease("Moderate Fever");
                }
                else {
                    printf("\n Mild: Monitor, stay hydrated, rest.\n");
                    addDisease("Mild Fever");
                }
                break;

            case 2: // Cold / Flu
                printf("\n--- Cold/Flu Diagnosis ---\n");
                printf("1) Sneezing / Runny nose? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Fever? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Cough? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Body ache / fatigue? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >7 days? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[1],"Yes")==0 && strcmp(ans[2],"Yes")==0 && strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: Flu with body aches, possible infection. Consult doctor.\n");
                    printf(" Temporary: Paracetamol, cough syrup, fluids, rest.\n");
                    addDisease("Serious Flu");
                }
                else if(strcmp(ans[1],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Moderate: Cold/flu symptoms. Monitor and care at home.\n");
                    printf(" Temporary: Rest, hydration, paracetamol if needed.\n");
                    addDisease("Moderate Flu");
                }
                else {
                    printf("\n Mild: Common cold, home care sufficient.\n");
                    printf(" Temporary: Saline nasal drops, decongestants, rest.\n");
                    addDisease("Mild Cold");
                }
                break;

            case 3: // Stomach Problem
                printf("\n--- Stomach Diagnosis ---\n");
                printf("1) Vomiting? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Diarrhea? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Abdominal pain? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Fever? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >2 days? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0) {
                    printf("\n Serious: Gastroenteritis risk. Consult doctor immediately.\n");
                    printf(" Temporary: Hydration (ORS), antiemetic if advised, avoid spicy food.\n");
                    addDisease("Gastroenteritis");
                }
                else if(strcmp(ans[2],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Moderate: Stomach upset with pain/fever.\n");
                    printf(" Temporary: Antacids, hydration, light diet.\n");
                    addDisease("Moderate Stomach Issue");
                }
                else {
                    printf("\n Mild: Monitor, stay hydrated, avoid junk food.\n");
                    addDisease("Mild Stomach Discomfort");
                }
                break;

            case 4: // Headache
                printf("\n--- Headache Diagnosis ---\n");
                printf("1) Severe pain? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Nausea / Vomiting? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Vision problems? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Fever? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >1 day? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0 && strcmp(ans[2],"Yes")==0) {
                    printf("\n Serious: Possible migraine / neurological issue. Seek doctor immediately.\n");
                    printf(" Temporary: Painkillers (paracetamol/ibuprofen), rest in dark room.\n");
                    addDisease("Serious Headache");
                }
                else if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0) {
                    printf("\n Moderate: Migraine / tension headache.\n");
                    printf(" Temporary: Painkillers, hydration, reduce screen time.\n");
                    addDisease("Moderate Headache");
                }
                else {
                    printf("\n Mild: Rest, water, light activity.\n");
                    addDisease("Mild Headache");
                }
                break;

            case 5: // BP / Diabetes
                printf("\n--- BP / Diabetes Diagnosis ---\n");
                printf("1) High BP? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Low BP? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) High sugar / diabetes check? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Dizziness? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0) {
                    printf("\n Serious: Uncontrolled high BP. Consult doctor urgently.\n");
                    printf(" Temporary: Take prescribed meds, monitor BP.\n");
                    addDisease("High BP Risk");
                }
                else if(strcmp(ans[2],"No")==0) {
                    printf("\n Moderate: Diabetes risk, check sugar levels.\n");
                    printf(" Temporary: Maintain diet, hydration, monitor sugar.\n");
                    addDisease("Diabetes Risk");
                }
                else {
                    printf("\n Mild / Stable: Maintain healthy lifestyle, continue meds.\n");
                    addDisease("Stable BP / Diabetes");
                }
                break;

            case 6:
                printf("\nExiting General Physician...\n");
                break;

            default:
                printf("\n Invalid Symptom Number!\n");
        }

        if(symptom != 6) {
            printf("\nDo you want another GP consultation? (1=Yes / 2=No): ");
            scanf("%d",&another_consult);
        } else {
            another_consult = 2;
        }

    } while(another_consult != 2);
}

//============================ CARDIOLOGIST (Advanced with Guidance)================//
void cardiologist() {
    char ans[5][10];
    int symptom, choice;

    do {
        printf("\n------------------------------------------------------------\n");
        printf("|                  CARDIOLOGIST CONSULTATION              |\n");
        printf("------------------------------------------------------------\n");
        printf("Choose Symptom:\n1) Chest Pain\n2) Shortness of Breath\n3) Palpitations / Irregular Heartbeat\n4) Swelling in Legs / Ankles\n5) High Blood Pressure\n6) Exit\n");
        printf("------------------------------------------------------------\n");

        scanf("%d", &symptom);
        getchar();

        switch(symptom) {

            case 1: // Chest Pain
                printf("\n[ Chest Pain Assessment ]\n");
                printf("1) Severe pain? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Radiating to arm/jaw? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Shortness of breath? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) During exercise? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0) {
                    printf("\n Serious: Possible Heart Attack! Call emergency immediately!\n");
                    printf(" Temporary: Keep calm, avoid exertion, aspirin if advised.\n");
                 addDisease("Possible Heart Attack");
                }
                else if(strcmp(ans[0],"Yes")==0) {
                    printf("\n Moderate: Angina suspected.\n");
                    printf(" Temporary: Monitor, follow prescribed meds, consult cardiologist.\n");
                    addDisease("Cardiac Issue / Angina");
                }
                else {
                    printf("\n? Mild: Monitor symptoms.\n");
                    addDisease("Mild Chest Pain");
                }
                break;

            case 2: // Shortness of Breath
                printf("\n[ Shortness of Breath Assessment ]\n");
                printf("1) At rest? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) During exertion? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Swelling in legs? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Cough / Wheezing? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 || strcmp(ans[2],"Yes")==0) {
                    printf("\n Serious: Heart failure / lung issue. Immediate evaluation required.\n");
                    printf(" Temporary: Follow prescribed meds, oxygen if advised.\n");
                    addDisease("Heart Failure Risk");
                }
                else if(strcmp(ans[1],"Yes")==0) {
                    printf("\n Moderate: Shortness on exertion.\n");
                    printf(" Temporary: Avoid strenuous activity, monitor.\n");
                    addDisease("Moderate Shortness of Breath");
                }
                else {
                    printf("\n Mild: Monitor, rest.\n");
                    addDisease("Mild Shortness of Breath");
                }
                break;

            case 3: // Palpitations
                printf("\n[ Palpitations Assessment ]\n");
                printf("1) Frequent? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Dizziness? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Fainting? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Chest discomfort? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[1],"Yes")==0 || strcmp(ans[2],"Yes")==0) {
                    printf("\n Serious: Possible arrhythmia. Consult cardiologist urgently.\n");
                    printf(" Temporary: Only take prescribed meds, avoid caffeine.\n");
                    addDisease("Arrhythmia Risk");
                }
                else {
                    printf("\n Mild: Monitor heart rhythm, lifestyle care.\n");
                    addDisease("Mild Palpitations");
                }
                break;

            case 4: // Swelling
                printf("\n[ Leg/Ankle Swelling Assessment ]\n");
                printf("1) Both legs swollen? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Shortness of breath? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Painful swelling? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Recent weight gain? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0) {
                    printf("\n Serious: Possible heart/kidney issue. Immediate evaluation needed.\n");
                    printf(" Temporary: Diuretics if prescribed, elevate legs.\n");
                    addDisease("Fluid Retention / Heart-Kidney Issue");
                }
                else {
                    printf("\n Mild: Elevate legs, monitor, avoid prolonged standing.\n");
                    addDisease("Mild Swelling");
                }
                break;

            case 5: // High BP
                printf("\n[ High Blood Pressure Assessment ]\n");
                printf("1) BP readings high? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Headache/Dizziness? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Chest pain? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Medicine compliance? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Lifestyle changes? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[2],"Yes")==0) {
                    printf("\n?? Serious: Uncontrolled BP, risk of stroke/heart attack.\n");
                    printf("?? Temporary: Continue meds, consult doctor urgently.\n");
                    addDisease("High BP Risk");
                }
                else if(strcmp(ans[0],"Yes")==0) {
                    printf("\n Moderate: Monitor BP daily, maintain diet & exercise.\n");
                    addDisease("Moderate Hypertension");
                }
                else {
                    printf("\n Mild / Normal BP: Maintain healthy lifestyle.\n");
                    addDisease("Normal BP");
                }
                break;

            case 6:
                printf("\nExiting Cardiologist Consultation...\n");
                break;

            default:
                printf("\n Invalid symptom!\n");
        }

        if(symptom != 6) {
            printf("\nDo you want another consultation? (1=Yes / 2=No): ");
            scanf("%d",&choice);
        } else {
            choice = 2;
        }

    } while(choice != 2);
}


// ============================= ORTHOPEDIC (Advanced + Temporary Solutions) ============================= //

void orthopedic() {
    char ans[5][10];
    int symptom, choice;

    do {
        printf("\n------------------------------------------------------------\n");
        printf("|                   ORTHOPEDIC CONSULTATION               |\n");
        printf("------------------------------------------------------------\n");
        printf("Choose Symptom:\n1) Joint Pain\n2) Back Pain\n3) Swelling / Stiffness\n4) Injury / Fall\n5) Numbness / Tingling\n6) Exit\n");
        printf("------------------------------------------------------------\n");

        scanf("%d", &symptom);
        getchar();

        switch(symptom) {

            case 1: // Joint Pain
                printf("\n[ Joint Pain Assessment ]\n");
                printf("1) Severe pain? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Swelling? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Redness? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Movement restricted? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: Possible fracture or severe arthritis! Immediate doctor visit needed.\n");
                    printf(" Temporary: Immobilize joint, avoid movement, cold compress if swelling present.\n");
                    addDisease("Fracture / Severe Arthritis");
                } else {
                    printf("\n Mild: Rest, physiotherapy, light anti-inflammatory.\n");
                    printf(" Temporary: Gentle movement, mild pain relief (acetaminophen), monitor symptoms.\n");
                    addDisease("Mild Joint Pain");
                }
                break;

            case 2: // Back Pain
                printf("\n[ Back Pain Assessment ]\n");
                printf("1) Severe pain? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Radiating to legs? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Numbness? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Fever? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[1],"Yes")==0 || strcmp(ans[2],"Yes")==0) {
                    printf("\n Serious: Possible nerve compression! Consult orthopedic/neurologist immediately.\n");
                    printf(" Temporary: Avoid heavy lifting, maintain neutral posture, ice pack for relief.\n");
                    addDisease("Nerve Compression");
                } else if(strcmp(ans[0],"Yes")==0) {
                    printf("\n Moderate: Severe back pain. Take analgesics, rest, gentle stretches.\n");
                    printf(" Temporary: Over-the-counter pain relief (acetaminophen/ibuprofen), heat pack.\n");
                    addDisease("Moderate Back Pain");
                } else {
                    printf("\n Mild: Rest, gentle stretches, monitor symptoms.\n");
                    printf(" Temporary: Correct posture, light movement, ergonomic seating.\n");
                    addDisease("Mild Back Pain");
                }
                break;

            case 3: // Swelling / Stiffness
                printf("\n[ Swelling / Stiffness Assessment ]\n");
                printf("1) Severe swelling? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Redness? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Fever? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Pain? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Movement limited? (Yes/No): "); scanf("%s", ans[4]);

                if((strcmp(ans[0],"Yes")==0 && strcmp(ans[2],"Yes")==0) || strcmp(ans[1],"Yes")==0) {
                    printf("\n Serious: Possible infection or inflammatory arthritis! Immediate evaluation required.\n");
                    printf(" Temporary: Limit movement, cold compress, avoid self-medication until doctor visit.\n");
                    addDisease("Infection / Inflammatory Arthritis");
                } else if(strcmp(ans[4],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Moderate: Rest, ice, gentle physiotherapy, mild analgesics.\n");
                    printf(" Temporary: Elevate affected area, mild anti-inflammatory medication.\n");
                    addDisease("Moderate Joint Issue");
                } else {
                    printf("\n Mild: Gentle exercises, avoid strain.\n");
                    printf(" Temporary: Light stretching, maintain activity without pain.\n");
                    addDisease("Mild Joint Stiffness");
                }
                break;

            case 4: // Injury / Fall
                printf("\n[ Injury / Fall Assessment ]\n");
                printf("1) Pain after injury? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Swelling? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Bruising? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Movement restricted? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) First aid given? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: Possible fracture! Immobilize and consult orthopedic immediately.\n");
                    printf(" Temporary: Splint if available, ice for swelling, avoid weight bearing.\n");
                    addDisease("Fracture Risk");
                } else {
                    printf("\n Mild: Rest, ice, elevation, monitor swelling.\n");
                    printf(" Temporary: Cold compress 15-20 min, elevate injured limb, monitor pain.\n");
                    addDisease("Mild Injury");
                }
                break;

            case 5: // Numbness / Tingling
                printf("\n[ Numbness / Tingling Assessment ]\n");
                printf("1) Tingling in fingers/toes? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Weakness? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Pain? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) >24 hours? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[1],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: Possible nerve issue / neuropathy! Consult neurologist.\n");
                    printf(" Temporary: Avoid prolonged pressure on affected limb, gentle stretching.\n");
                    addDisease("Nerve Issue / Neuropathy");
                } else {
                    printf("\n Mild: Rest, gentle stretching, monitor symptoms.\n");
                    printf(" Temporary: Light exercise, avoid awkward positions, track symptoms.\n");
                    addDisease("Mild Tingling");
                }
                break;

            case 6:
                printf("\nExiting Orthopedic Consultation...\n");
                break;

            default:
                printf("\n Invalid symptom!\n");
        }

        if(symptom != 6) {
            printf("\nDo you want another consultation? (1=Yes / 2=No): ");
            scanf("%d",&choice);
        } else {
            choice = 2;
        }

    } while(choice!=2);
}


// ============================= DERMATOLOGIST (Advanced + Temporary Solutions) ============================= //

void dermatologist() {
    char ans[5][10];
    int symptom, choice;

    do {
        printf("\n------------------------------------------------------------\n");
        printf("|                   DERMATOLOGIST CONSULTATION            |\n");
        printf("------------------------------------------------------------\n");
        printf("Choose Symptom:\n1) Acne / Pimples\n2) Rash\n3) Itching\n4) Hair Loss\n5) Skin Infection\n6) Exit\n");
        printf("------------------------------------------------------------\n");

        scanf("%d", &symptom);
        getchar(); // consume newline

        switch(symptom) {

            case 1: // Acne
                printf("\n[ Acne Assessment ]\n");
                printf("1) Severe acne? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Painful / Swollen? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) On face? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Oily skin? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0) {
                    printf("\n Serious: Dermatologist visit advised. Possible cystic acne.\n");
                    printf(" Temporary: Avoid picking, gentle cleanser, OTC anti-inflammatory creams.\n");
                    addDisease("Severe Acne");
                } else {
                    printf("\n Mild: Gentle cleanser + topical ointment recommended.\n");
                    printf(" Temporary: Use non-comedogenic skincare, avoid oily cosmetics.\n");
                    addDisease("Mild Acne");
                }
                break;

            case 2: // Rash
                printf("\n[ Rash Assessment ]\n");
                printf("1) Redness? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Itching? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Blisters? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Spreading quickly? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Fever? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[2],"Yes")==0 || strcmp(ans[3],"Yes")==0 || strcmp(ans[4],"Yes")==0) {
                    printf("\n Serious: Possible infection/allergic reaction! Immediate consultation needed.\n");
                    printf(" Temporary: Avoid scratching, keep area clean.\n");
                    addDisease("Serious Rash / Infection");
                } else {
                    printf("\n Mild: Apply soothing lotion, monitor changes.\n");
                    printf(" Temporary: Calamine lotion, avoid irritants.\n");
                    addDisease("Mild Rash");
                }
                break;

            case 3: // Itching
                printf("\n[ Itching Assessment ]\n");
                printf("1) Persistent itching? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Red spots? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Swelling? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Fever? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[2],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: Possible allergy or infection!\n");
                    printf(" Temporary: Avoid scratching, antihistamines.\n");
                    addDisease("Serious Itching / Allergy");
                } else {
                    printf("\n Mild: Anti-itch creams recommended.\n");
                    printf(" Temporary: Moisturize skin, avoid heat.\n");
                    addDisease("Mild Itching");
                }
                break;

            case 4: // Hair Loss
                printf("\n[ Hair Loss Assessment ]\n");
                printf("1) Excessive hair fall? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Bald patches? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Scalp itching? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Stress/illness? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[1],"Yes")==0) {
                    printf("\n Serious: Alopecia suspected!\n");
                    printf(" Temporary: Gentle hair care.\n");
                    addDisease("Alopecia");
                } else {
                    printf("\n Mild: Maintain healthy routine.\n");
                    printf(" Temporary: Avoid harsh chemicals.\n");
                    addDisease("Mild Hair Loss");
                }
                break;

            case 5: // Skin Infection
                printf("\n[ Skin Infection Assessment ]\n");
                printf("1) Redness/pus? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Pain? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Fever? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Spreading? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[2],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: Infection spreading!\n");
                    printf(" Temporary: Antiseptic wash, avoid touching.\n");
                    addDisease("Severe Skin Infection");
                } else {
                    printf("\n Mild: Apply topical antibiotic.\n");
                    printf(" Temporary: Keep area clean.\n");
                    addDisease("Mild Skin Infection");
                }
                break;

            case 6:
                printf("\nExiting Dermatologist Consultation...\n");
                break;

            default:
                printf("\n Invalid symptom!\n");
        }

        if(symptom != 6) {
            printf("\nDo you want another consultation? (1=Yes / 2=No): ");
            scanf("%d", &choice);
        }

    } while(choice != 2);
}


// ============================= DENTIST ============================= //

void dentist() {
    char ans[5][10];
    int symptom, choice;

    do {
        printf("\n------------------------------------------------------------\n");
        printf("|                     DENTIST CONSULTATION                 |\n");
        printf("------------------------------------------------------------\n");
        printf("Choose Symptom:\n1) Toothache\n2) Gum Bleeding\n3) Sensitivity to Hot/Cold\n4) Swelling / Infection\n5) Tooth Trauma / Broken Tooth\n6) Exit\n");
        printf("------------------------------------------------------------\n");

        scanf("%d",&symptom);
        getchar();

        switch(symptom) {

            case 1: // Toothache
                printf("\n[ Toothache Assessment ]\n");
                printf("1) Severe pain? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Swelling? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Fever? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Pain radiates to jaw/ear? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >2 days? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: Severe toothache! Visit dentist immediately.\n");
                    printf(" Temporary: OTC painkiller, rinse, avoid hot/cold food.\n");
                    addDisease("Severe Toothache / Possible Infection");
                } else if(strcmp(ans[1],"Yes")==0 || strcmp(ans[2],"Yes")==0) {
                    printf("\n Moderate: Toothache with swelling/fever.\n");
                    printf(" Temporary: Pain relief, cold compress, rinse.\n");
                    addDisease("Moderate Tooth Issue");
                } else {
                    printf("\n Mild: Pain relief, monitor.\n");
                    addDisease("Mild Toothache");
                }
                break;

            case 2: // Gum Bleeding
                printf("\n[ Gum Bleeding Assessment ]\n");
                printf("1) Bleeding often? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Swollen gums? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Pain? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Bad breath? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >1 week? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0) {
                    printf("\n Serious: Possible gum disease! Visit dentist immediately.\n");
                    printf(" Temporary: Rinse with warm salt water, gentle brushing/flossing.\n");
                    addDisease("Severe Gum Issue");
                } else if(strcmp(ans[2],"Yes")==0 || strcmp(ans[4],"Yes")==0) {
                    printf("\n Moderate: Monitor oral hygiene, consult dentist soon.\n");
                    printf(" Temporary: Gentle brushing, rinse, avoid hot/cold drinks.\n");
                    addDisease("Moderate Gum Issue");
                } else {
                    printf("\n Mild: Maintain oral hygiene.\n");
                    addDisease("Mild Gum Bleeding");
                }
                break;

            case 3: // Sensitivity to Hot/Cold
                printf("\n[ Sensitivity Assessment ]\n");
                printf("1) Severe sensitivity? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Pain lasts more than few seconds? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Occurs with sweets? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Swelling? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Medicine taken? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: Possible tooth decay or pulp infection! See dentist immediately.\n");
                    printf(" Temporary: Mild painkiller, avoid triggers, rinse with warm water.\n");
                    addDisease("Severe Tooth Sensitivity");
                } else if(strcmp(ans[0],"Yes")==0 || strcmp(ans[1],"Yes")==0) {
                    printf("\n Moderate: Tooth sensitivity, use desensitizing toothpaste.\n");
                    addDisease("Moderate Tooth Sensitivity");
                } else {
                    printf("\n Mild: Avoid triggers, maintain oral hygiene.\n");
                    addDisease("Mild Tooth Sensitivity");
                }
                break;

            case 4: // Swelling / Infection
                printf("\n[ Swelling / Infection Assessment ]\n");
                printf("1) Swelling visible? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Painful? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Fever? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Pus discharge? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >2 days? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 || strcmp(ans[2],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Serious: Dental abscess possible! Immediate dentist visit required.\n");
                    addDisease("Severe Infection / Abscess");
                } else if(strcmp(ans[1],"Yes")==0 || strcmp(ans[4],"Yes")==0) {
                    printf("\n Moderate: Pain/swelling observed. Schedule dentist soon.\n");
                    addDisease("Moderate Dental Swelling");
                } else {
                    printf("\n Mild: Monitor swelling, maintain oral hygiene.\n");
                    addDisease("Mild Swelling");
                }
                break;

            case 5: // Tooth Trauma / Broken Tooth
                printf("\n[ Tooth Trauma / Broken Tooth Assessment ]\n");
                printf("1) Tooth broken or chipped? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Severe pain? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Bleeding? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Swelling? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Accident recent? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0) {
                    printf("\n Serious: Tooth trauma! Visit dentist immediately.\n");
                    addDisease("Severe Tooth Trauma");
                } else if(strcmp(ans[2],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Moderate: Minor trauma with bleeding/swelling. Dental checkup recommended.\n");
                    addDisease("Moderate Tooth Trauma");
                } else {
                    printf("\n Mild: Monitor, maintain oral hygiene.\n");
                    addDisease("Mild Tooth Trauma");
                }
                break;

            case 6:
                printf("\nExiting Dentist Consultation...\n");
                break;

            default:
                printf("\n? Invalid symptom!\n");
        }

        if(symptom != 6) {
            printf("\nDo you want another consultation? (1=Yes / 2=No): ");
            scanf("%d",&choice);
        } else {
            choice = 2;
        }

    } while(choice != 2);
}



// ============================= ENT SPECIALIST ============================= //

void ent_specialist() {
    char ans[5][10];
    int symptom, choice;

    do {
        printf("\n------------------------------------------------------------\n");
        printf("|                   ENT SPECIALIST CONSULTATION           |\n");
        printf("------------------------------------------------------------\n");
        printf("Choose Symptom:\n1) Ear Pain/Discharge\n2) Hearing Loss\n3) Nasal Congestion / Sinus Issues\n4) Sore Throat\n5) Dizziness/Vertigo\n6) Exit\n");
        printf("------------------------------------------------------------\n");

        scanf("%d",&symptom);
        getchar(); // consume newline

        switch(symptom) {

            case 1: // Ear Pain/Discharge
                printf("\n[ Ear Pain / Discharge Assessment ]\n");
                printf("1) Severe pain? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Pus/blood discharge? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Fever? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Hearing loss? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >48 hours? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[1],"Yes")==0 || strcmp(ans[2],"Yes")==0 || strcmp(ans[4],"Yes")==0) {
                    printf("\n Serious: Possible ear infection! ENT consultation immediately recommended.\n");
                    addDisease("Serious Ear Infection");
                } else if(strcmp(ans[0],"Yes")==0 && strcmp(ans[3],"Yes")==0) {
                    printf("\n Moderate: Painful ear, monitor for worsening.\n");
                    addDisease("Moderate Ear Issue");
                } else {
                    printf("\n Mild: Pain relief, keep ear dry, monitor.\n");
                    addDisease("Mild Ear Pain");
                }
                break;

            case 2: // Hearing Loss
                printf("\n[ Hearing Loss Assessment ]\n");
                printf("1) Sudden hearing loss? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Gradual decrease? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Pain? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Tinnitus/ringing? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Dizziness? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0) {
                    printf("\n Serious: Sudden hearing loss! ENT emergency.\n");
                    addDisease("Sudden Hearing Loss");
                } else if(strcmp(ans[3],"Yes")==0 || strcmp(ans[4],"Yes")==0) {
                    printf("\n Moderate: Possible inner ear issue. Schedule ENT checkup.\n");
                    addDisease("Moderate Hearing Issue");
                } else {
                    printf("\n Mild: Gradual hearing decrease, monitor.\n");
                    addDisease("Mild Hearing Loss");
                }
                break;

            case 3: // Nasal Congestion / Sinus Issues
                printf("\n[ Nasal Congestion / Sinus Assessment ]\n");
                printf("1) Blocked nose? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Runny nose? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Fever? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Facial pain / headache? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >10 days? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[2],"Yes")==0 || strcmp(ans[3],"Yes")==0 || strcmp(ans[4],"Yes")==0) {
                    printf("\n Serious: Possible sinus infection! ENT consultation recommended.\n");
                    addDisease("Serious Sinus Infection");
                } else if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0) {
                    printf("\n Moderate: Congestion with mild symptoms.\n");
                    addDisease("Moderate Nasal Congestion");
                } else {
                    printf("\n Mild: Saline drops, hydration, monitor.\n");
                    addDisease("Mild Nasal Congestion");
                }
                break;

            case 4: // Sore Throat
                printf("\n[ Sore Throat Assessment ]\n");
                printf("1) Severe pain? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Fever? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Difficulty swallowing? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Swollen tonsils? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >3 days? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[1],"Yes")==0 || strcmp(ans[2],"Yes")==0 || strcmp(ans[4],"Yes")==0) {
                    printf("\n Serious: Possible bacterial throat infection! ENT consultation recommended.\n");
                    addDisease("Serious Throat Infection");
                } else if(strcmp(ans[0],"Yes")==0 && strcmp(ans[3],"Yes")==0) {
                    printf("\n Moderate: Painful throat, monitor.\n");
                    addDisease("Moderate Sore Throat");
                } else {
                    printf("\n Mild: Rest, gargle, monitor.\n");
                    addDisease("Mild Sore Throat");
                }
                break;

            case 5: // Dizziness/Vertigo
                printf("\n[ Dizziness / Vertigo Assessment ]\n");
                printf("1) Spinning sensation? (Yes/No): "); scanf("%s", ans[0]);
                printf("2) Nausea / Vomiting? (Yes/No): "); scanf("%s", ans[1]);
                printf("3) Hearing loss? (Yes/No): "); scanf("%s", ans[2]);
                printf("4) Headache? (Yes/No): "); scanf("%s", ans[3]);
                printf("5) Duration >1 day? (Yes/No): "); scanf("%s", ans[4]);

                if(strcmp(ans[0],"Yes")==0 && strcmp(ans[1],"Yes")==0 && strcmp(ans[4],"Yes")==0) {
                    printf("\n Serious: Possible vertigo / inner ear disorder! ENT visit needed.\n");
                    addDisease("Serious Vertigo");
                } else if(strcmp(ans[2],"Yes")==0 || strcmp(ans[3],"Yes")==0) {
                    printf("\n Moderate: Monitor for worsening.\n");
                    addDisease("Moderate Vertigo");
                } else {
                    printf("\n Mild: Rest, hydrate, monitor.\n");
                    addDisease("Mild Dizziness");
                }
                break;

            case 6:
                printf("\nExiting ENT Consultation...\n");
                break;

            default:
                printf("\n? Invalid symptom!\n");
        }

        if(symptom != 6) {
            printf("\nDo you want another consultation? (1=Yes / 2=No): ");
            scanf("%d",&choice);
        } else {
            choice = 2;
        }

    } while(choice != 2);
}


// ================= FINAL RECEIPT FUNCTION =================

void final_receipt(char name[], int age,
                   int gpCount, int cardioCount, int orthoCount,
                   int dermCount, int dentCount, int entCount,
                   char disease[]) 
{
    int totalDoctors = gpCount + cardioCount + orthoCount + dermCount + dentCount + entCount;

    printf("\n========================================\n");
    printf("|             FINAL RECEIPT             |\n");
    printf("========================================\n");
    printf("| Patient Name: %s\n", name);
    printf("| Age: %d\n", age);
    printf("| Total Doctors Visited: %d\n", totalDoctors);
    printf("| Breakdown:\n");

    if(gpCount>0)      printf("|   General Physician: %d visit(s)\n", gpCount);
    if(cardioCount>0)  printf("|   Cardiologist: %d visit(s)\n", cardioCount);
    if(orthoCount>0)   printf("|   Orthopedic: %d visit(s)\n", orthoCount);
    if(dermCount>0)    printf("|   Dermatologist: %d visit(s)\n", dermCount);
    if(dentCount>0)    printf("|   Dentist: %d visit(s)\n", dentCount);
    if(entCount>0)     printf("|   ENT Specialist: %d visit(s)\n", entCount);

    printf("| Diagnosed Diseases/Condition: %s\n", disease);
    printf("========================================\n");
}



// ================= STRUCTURE =================

struct patient{
    char patient_name[20];
    int patient_age;
};



// ================= MAIN FUNCTION =================

int main() 
{
    struct patient p1;

    int choice, permission, consultant;
    int gp_count=0, cardio_count=0, ortho_count=0, 
        derma_count=0, dent_count=0, ent_count=0;

    printf("\n========================================\n");
    printf("|      Welcome to Hakeem Dawa Khana    |\n");
    printf("========================================\n");

    do {
       
	   
	    printf("\nPress 1 to show doctors: ");
        scanf("%d",&permission);

        if(permission == 1) {
            show_doctors();
            printf("Select doctor (1-6): ");
            scanf("%d",&choice);
        
            

            switch(choice){
                case 1: general_physician(); gp_count++; break;
                case 2: cardiologist();      cardio_count++; break;
                case 3: orthopedic();        ortho_count++; break;
                case 4: dermatologist();     derma_count++; break;
                case 5: dentist();           dent_count++; break;
                case 6: ent_specialist();    ent_count++; break;
                default: printf("\n? Invalid option!\n"); break;
            }
        } 
        else {
        	printf("Invalid choice");
            return 0;
        }

        printf("\nDo you want to consult another doctor? (1=Yes / 2=No): ");
        scanf("%d",&consultant);

    } while(consultant != 2);



    // ===== Patient Details Input =====
    printf("\nEnter patient name: ");
    scanf(" %[^\n]", p1.patient_name);

    printf("Enter patient age: ");
    scanf("%d", &p1.patient_age);



    // ===== FINAL RECEIPT CALL (Correct Order) =====
    final_receipt(p1.patient_name, p1.patient_age,
                  gp_count, cardio_count, ortho_count,
                  derma_count, dent_count, ent_count,
                  finalDisease);

    return 0;
}

