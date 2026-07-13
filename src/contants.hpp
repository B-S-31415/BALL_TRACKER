#ifndef CONSTANTS_H
#define CONSTANTS_H

#include "opencv2/opencv.hpp"

#include <string>

namespace Constants
{
inline const std::string FILE_PATH = "assets/refrence-image.png";

inline const cv::Scalar lowerYellow(15, 100, 100);
inline const cv::Scalar upperYellow(35, 255, 255);
} // namespace Constants

#endif