#include <iostream>
#include <opencv2/imgcodecs.hpp>
#include <opencv2/highgui.hpp>
#include <opencv2/imgproc.hpp>
#include <opencv2/objdetect.hpp>
using namespace cv;
using namespace std;

int main() {

    VideoCapture cap("data/vedio.mp4"); // test video
    if (!cap.isOpened()) { // error handling
        cerr << "Error: Could not open video file." << endl;
        return -1;
    }


    CascadeClassifier plateCascade;
    plateCascade.load("build/Resources/haarcascade_russian_plate_number.xml"); // how to detect license plate
    if (plateCascade.empty()) { cerr << "XML file not loaded" << endl; return -1; } // error handling


    const string kWin = "License Plate Detection"; // windows name
    namedWindow(kWin, WINDOW_NORMAL);
    resizeWindow(kWin, 960, 540); // window size

    Mat img, gray;
    vector<Rect> plates;

    while (true) { // run video, beacuse a video is just a bunch of pictures
        if (!cap.read(img) || img.empty()) break;


        cvtColor(img, gray, COLOR_BGR2GRAY);
        equalizeHist(gray, gray);


        plateCascade.detectMultiScale(
            gray,
            plates,
            1.23, // increase number to increase strictness
            10    // increase number to increase strictness
        );


        for (size_t i = 0; i < plates.size(); ++i) {
            rectangle(img, plates[i], Scalar(255, 0, 255), 3);
        }

        imshow(kWin, img);
        if (waitKey(10) == 27) break; // ESC to quit
    }

    cap.release();         // release video file / camera
    destroyAllWindows();  // close every OpenCV window
    waitKey(1);           // give the backend a tick to actually destroy windows
return 0;
}
