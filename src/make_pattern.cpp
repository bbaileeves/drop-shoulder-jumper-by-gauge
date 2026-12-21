#include "make_pattern.hpp"


//declaring functions


//get input gauge


//get input measurements


////////////////////////////
//define functions for stockinette class

// Calculate starting stitches
int Stockinette::calculateStartingStitches(){
    int start_stitches = start_width*(stitch_gauge/10);
    return start_stitches;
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
    float body_length_in = 28;
    bool cast_on_in = true;
    bool rib_end_in = true;

    Stockinette body(stitch_gauge_in, row_gauge_in, body_width_in, body_width_in, body_length_in, cast_on_in, rib_end_in);
    std::cout << body.calculateStartingStitches() << std::endl;
}


