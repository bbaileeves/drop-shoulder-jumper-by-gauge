#include "make_pattern.hpp"



//get input gauge/measurements
float get_user_input(std::string prompt_text){
    float user_input;
    std::cout << prompt_text;
    std::cin >> user_input;
    return user_input;
}

////////////////////////////
//define functions for stockinette class

int Stockinette::calculateStartingStitches(){
    int start_stitches = start_width*(stitch_gauge/10);
    if (start_stitches % 2 != 0)
        start_stitches += 1;
    return start_stitches;
}

int Stockinette::calculateNumRows(){
    int num_rows = section_length*(row_gauge/10);
    return num_rows;
}

//make functions for derived class Sleeve

int Sleeve::calculateEndingStitches(){
    int end_stitches = end_width*(stitch_gauge/10);
    if (end_stitches % 2 != 0)
        end_stitches += 1;
    return end_stitches;
}

int Sleeve::calculateNumDecreaseRows(){
    int num_decrease_rows = (calculateStartingStitches()- calculateEndingStitches())/2;
    return num_decrease_rows; 
}

std::string Sleeve::distributeDecreases(){
    std::string decreases;
    int num_decrease_rows = calculateNumDecreaseRows();
    int decrease_frequency = std::floor(calculateNumRows() / num_decrease_rows);
    if (decrease_frequency % 2 == 0)
        decreases = "Complete decrease row every " + std::to_string(decrease_frequency) + " rows a total of " + std::to_string(num_decrease_rows) + " times.";
    else{
        int first_decreases = std::floor(num_decrease_rows / 2);
        int remaining_decreases = num_decrease_rows - first_decreases;
        decreases = "Complete decrease row every " + std::to_string(decrease_frequency+ 1) + " rows a total of " + std::to_string(first_decreases) + " times. Then complete a decrease row every " 
            + std::to_string(decrease_frequency - 1) + " rows a total of " + std::to_string(remaining_decreases) + " times.";
    }
    return decreases;
}



///////////////////////////////

//back shoulder

//left front shoulder

//right front shoulder

//front yoke

//body

//sleeves

//write pattern to file

//main 
int main(){
    float stitch_gauge_in = get_user_input("Enter stitch gauge (number of stitches in 10cm): ");
    float row_gauge_in = get_user_input("Enter row gauge (number of rows per 10cm): ");
    float body_width_in = get_user_input("Enter chest circumference in cm: ");
    float body_length_in = get_user_input("Enter body length in cm (from underarm): ");
    float sleeve_start_width_in = get_user_input("Enter sleeve circumference in cm (top of sleeve): ");
    float sleeve_end_width_in = get_user_input("Enter sleeve cuff circumference in cm: ");
    float sleeve_length_in = get_user_input("Enter sleeve length in cm (from underarm): ");


    Sleeve sleeve(stitch_gauge_in, row_gauge_in,  sleeve_start_width_in, sleeve_length_in, sleeve_end_width_in);
    std::cout << "Number of starting stitches in sleeve: " << sleeve.calculateStartingStitches() << std::endl;
    std::cout << "Number of ending stitches in sleeve: " << sleeve.calculateEndingStitches() << std::endl;
    std::cout << "Number of rows in sleeve: " << sleeve.calculateNumRows() << std::endl;
    std::cout << "Number of decrease rows in sleeve: " << sleeve.calculateNumDecreaseRows() << std::endl;
    std::cout << sleeve.distributeDecreases() << std::endl;
}


