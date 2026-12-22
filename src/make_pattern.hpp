#ifndef MAKE_PATTERN_H
#define MAKE_PATTERN_H

#include <iostream>
#include <string>
#include <vector>
#include <cmath>

//declare function prototypes
float get_user_input(std::string); 


//define Stockinette class

class Stockinette{
public:
    // Constructor
    Stockinette(const float stitch_gauge_i, const float row_gauge_i, const float start_width_i, const float section_length_i)
    : stitch_gauge(stitch_gauge_i), row_gauge(row_gauge_i), start_width(start_width_i), section_length(section_length_i){}

    // calculate starting stitches
    int calculateStartingStitches();  

    // calculate rows needed
    int calculateNumRows();

protected:
    float start_width;
    float stitch_gauge;
    float row_gauge;
    float section_length;

};

//make derived classes for different parts of the jumper

class Sleeve : public Stockinette{
    private:
    float end_width;

    public:
    //Constructor
    Sleeve(const float stitch_gauge_i, const float row_gauge_i, const float start_width_i, const float section_length_i, const float end_width_i)
    : Stockinette(stitch_gauge_i, row_gauge_i, start_width_i, section_length_i), end_width(end_width_i){}

    // calculate ending stitches
    int calculateEndingStitches();

    // calculate number of decrease rows
    int calculateNumDecreaseRows();
    
    //distribute decreases
    std::string distributeDecreases();

};

#endif MAKE_PATTERN_H