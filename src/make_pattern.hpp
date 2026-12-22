#ifndef MAKE_PATTERN_H
#define MAKE_PATTERN_H

#include <iostream>
#include <string>
#include <vector>
#include <cmath>

class Stockinette{
public:
    // Constructor
    Stockinette(const float stitch_gauge_i, const float row_gauge_i, const float start_width_i, const float end_width_i, const float section_length_i, const bool cast_on_already_i, const bool rib_coming_i)
    : stitch_gauge(stitch_gauge_i), row_gauge(row_gauge_i), start_width(start_width_i), end_width(end_width_i), section_length(section_length_i), cast_on_already(cast_on_already_i), rib_coming(rib_coming_i){}

    // calculate starting stitches
    int calculateStartingStitches();  
    
    // calculate ending stitches
    int calculateEndingStitches();

    // calculate rows needed
    int calculateNumRows();

    // calculate number of decrease rows
    int calculateNumDecreaseRows();
    
    //distribute decreases
    std::string distributeDecreases();


private:
    //int start_stitches;
    //int end_stitches;
    //int num_rows;
    //std::vector<int> decreases;
    float start_width;
    float end_width;
    float stitch_gauge;
    float row_gauge;
    float section_length;
    bool cast_on_already;
    bool rib_coming;

};

#endif MAKE_PATTERN_H