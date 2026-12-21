#ifndef MAKE_PATTERN_H
#define MAKE_PATTERN_H

#include <iostream>
#include <string>
#include <vector>

class Stockinette{
public:
    // Constructor
    Stockinette();

    // Destructor
    ~Stockinette();

    // calculate starting stitches
    int calculateStartingStitches(const float start_width, const float stitch_gauge);  
    
    // calculate ending stitches
    int calculateEndingStitches(const float end_width, const float stitch_gauge, const bool rib_coming);

    // calculate rows needed
    int calculateNumRows(const float start_width, const float stitch_gauge);

    // calculate decreases
    std::vector calculateDecreases(const int start_stitches, const int end_stitches, const int num_rows); //returns a vector containing the number and frequency of decreases


private:
    int start_stitches;
    int end_stitches;
    int num_rows;
    std::vector<int> decreases;
    bool cast_on_already:
    bool rib_coming;

};


#endif MAKE_PATTERN_H