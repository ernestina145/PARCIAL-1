// Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <sciplot/sciplot.hpp>
#include <iostream>
#include <string>
#include <vector>
#include <format> // In C++20, this will be #include <format>
#include "rapidcsv.h"

using namespace std;
using namespace sciplot;



int main(int argc, char** argv)
{

    //  csv::CSVReader reader("C:\Users\UsuarioHI\Downloads\Pulsos triangulares.csv");C:\Users\UsuarioHI\source\repos
    rapidcsv::Document document("C:/Users/UsuarioHI/Downloads/Pulsos triangulares.csv"); // loads accounts.csv
    //   rapidcsv::Document document{ "points.csv" };

    //  vector<double> sample{ document.GetColumn<double>("Sample") };
    //  Vec X = sample.vector();


    vector<double> values{ document.GetColumn<double>("Value") };
    cout << "Values", "\n";
    for (size_t i{ 0 }; i < values.size(); ++i) cout << values.at(i), "\n";
   
      

    Vec x = linspace(1, 6000, 6000);
  //  Vec y = linspace(1, 6000, 6000);

    //  for (size_t i{ 0 }; i < 497; ++i) y[i+1]= values.at(i);

       // Create values for your x - axis


        // Create a Plot object
    Plot2D plot1;
    // Set color palette for first Plot
    plot1.palette("paired");

    // Draw a sine graph putting x on the x-axis and sin(x) on the y-axis
  //  plot1.drawCurve(x, std::sin(x)).label("sin(x)").lineWidth(4);

  // Draw a cosine graph putting x on the x-axis and cos(x) on the y-axis
  //  plot1.drawCurve(x, std::cos(x)).label("cos(x)").lineWidth(2);

    plot1.drawCurve(x, values).label("Values").lineWidth(2);

    // Create a second Plot object
 //   Plot2D plot2;
    // Draw a tangent graph putting x on the x-axis and tan(x) on the y-axis
 //   plot2.drawCurve(x, std::tan(x)).label("tan(x)").lineWidth(4);

    // Put both plots in a "figure" horizontally next to each other
 //   Figure figure = { {plot1, plot2} };
    Figure figure = { {plot1} };


    // Create a canvas / drawing area to hold figure and plots
    Canvas canvas = { { figure } };
    // Set color palette for all Plots that do not have a palette set (plot2) / the default palette
    canvas.defaultPalette("set1");

    // Show the canvas in a pop-up window
    canvas.show();

    // Save the plot to a SVG file
    canvas.save("example-readme.svg");

    

}