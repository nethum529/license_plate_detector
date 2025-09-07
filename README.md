# FEATURES
Reads video input <br>
Detects license plates using OpenCV's haarcascade_russian_plate_number.xml <br>
Can adjust the detection parameters to determine how strict the detection on license plates is <br>
Draws boxes around license plates in real time <br>

# DEPENDENCIES
C ++17 or later <br>
OpenCV 4.6.0 <br>
CMake 3.28.3 <br>

# HOW TO INSTALL OpenCV on Ubunut/WSL
sudo apt update <br>
sudo apt install -y build-essential cmake libopencv-dev <br>

# BUILD & RUN
git clone https://nethum529/license_plate_detector.git <br>
cd license_plate_detector <br>

place vedio.mp4 in data folder <br>
make sure haar cascade exists under build/Resources <br>

# DETECTION
plateCascade.detectMultiScale(
    gray,
    plates,
    1.23,   // scaleFactor
    10      // minNeighbors
);

general rule is lower to detect more plates, but more false postives <br>
and higher to have stricter detection on plates, so less false positives, but might be less plate detection <br>
I am not sure if the numbers I chose are the best, but it is the best result I got after some testing.

# KNOWN LIMITATIONS
Haar Cascades are not 100% accurate <br>
Street signs and other rectangular objects can trigger false positives <br>
Poor lighting and certain camera angles can cause poor performance <br>


# FUTURE IMPROVEMENTS
YOLOv5 for better detection <br>
Export detected plates to a dataset 

# OUTPUT
![Test Output Image](assets/lp_test_image.png)

as you can see it doesn't pick up the truck's abnormal license plate. <br>
being that it is yellow, an awkward font and not the typical license plate shape.
So there is room for improvement.