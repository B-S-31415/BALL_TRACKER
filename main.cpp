#include "opencv2/opencv.hpp"

#include "src/contants.hpp"

#include <stdexcept>
#include <vector>

int main()
{
    cv::Mat img = cv::imread(Constants::FILE_PATH, cv::IMREAD_COLOR);

    if (img.empty())
    {
        throw std::runtime_error("Failed to load image");
        return -1;
    }

    cv::Mat hsvImg;
    cv::cvtColor(img, hsvImg, cv::COLOR_BGR2HSV);

    cv::Mat maskedImg;
    cv::inRange(hsvImg, Constants::lowerYellow, Constants::upperYellow, maskedImg);

    cv::Mat kernel = getStructuringElement(cv::MORPH_RECT, cv::Size(5, 5));
    morphologyEx(maskedImg, maskedImg, cv::MORPH_OPEN, kernel);
    morphologyEx(maskedImg, maskedImg, cv::MORPH_CLOSE, kernel);

    std::vector<std::vector<cv::Point>> contours;
    std::vector<cv::Vec4i> hierarchy;

    cv::findContours(maskedImg, contours, hierarchy, cv::RETR_EXTERNAL, cv::CHAIN_APPROX_SIMPLE);

    cv::Mat resultImg = img.clone();
    drawContours(resultImg, contours, -1, cv::Scalar(0, 255, 0), 2);

    cv::imshow("Original Image", img);
    cv::imshow("HSV Image", hsvImg);
    cv::imshow("Yellow Mask", maskedImg);
    cv::imshow("Yellow Contours", resultImg);

    while (cv::waitKey(0) != 27)
    {
    }

    return 0;
}