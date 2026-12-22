#include "make_pattern.hpp"


//declaring functions


//get input gauge


//get input measurements


////////////////////////////
//define functions for stockinette class

int Stockinette::calculateStartingStitches(){
    int start_stitches = start_width*(stitch_gauge/10);
    if (start_stitches % 2 != 0)
        start_stitches += 1;
    return start_stitches;
}

int Stockinette::calculateEndingStitches(){
    int end_stitches = end_width*(stitch_gauge/10);
    if (end_stitches % 2 != 0)
        end_stitches += 1;
    return end_stitches;
}

int Stockinette::calculateNumRows(){
    int num_rows = section_length*(row_gauge/10);
    return num_rows;
}

int Stockinette::calculateNumDecreaseRows(){
    int num_decrease_rows = (calculateStartingStitches()- calculateEndingStitches())/2;
    return num_decrease_rows; 
}

std::string Stockinette::distributeDecreases(){
    std::string decreases;
    int num_decrease_rows = calculateNumDecreaseRows();
    int decrease_frequency = std::floor(calculateNumRows() / num_decrease_rows);
    if (decrease_frequency % 2 == 0)
        decreases = "Complete decrease row every " + std::to_string(decrease_frequency) + " rows a total of " + std::to_string(num_decrease_rows) + " times.";
    else{
        int first_decreases = std::floor(num_decrease_rows / 2);
        int remaining_decreases = num_decrease_rows - first_decreases;
        decreases = "Complete decrease row every " + std::to_string(decrease_frequency+ 1) + " rows a total of " + std::to_string(first_decreases) + " times. Then complete a decrease row every " 
            + std::to_string(decrease_frequency - 1) + " rows a toral of " + std::to_string(remaining_decreases) + " times.";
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
    float stitch_gauge_in = 20;
    float row_gauge_in = 30;
    float body_width_in = 60;
    float test_end_width_in = 40;
    float body_length_in = 28;
    bool cast_on_in = true;
    bool rib_end_in = true;

    Stockinette body(stitch_gauge_in, row_gauge_in, body_width_in, test_end_width_in, body_length_in, cast_on_in, rib_end_in);
    std::cout << "Number of starting stitches: " << body.calculateStartingStitches() << std::endl;
    std::cout << "Number of ending stitches: " << body.calculateEndingStitches() << std::endl;
    std::cout << "Number of rows: " << body.calculateNumRows() << std::endl;
    std::cout << "Number of decrease rows: " << body.calculateNumDecreaseRows() << std::endl;
    std::cout << body.distributeDecreases() << std::endl;
}


