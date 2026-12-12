#include <iostream>
#include <cmath>
using namespace std;
#include<iostream>
using namespace std;
#include<cmath>

double setdegree(double degree){
    int n = 1;
    int k = 1;
    if(degree < 360){
        k = -1;
    }
    while(degree > 360 or degree < 0){
        degree = degree - 360*n*k;
        n++;
    }
    if(degree == 360){
        degree = 0;
    }
    return degree;
}

double deg2rad(double degree){
    double rad = setdegree(degree)* M_PI /180;
    return rad;
}

double rad2deg(double rad){
    double degree = rad*180/ M_PI;
    return degree;
}

double pythagoras(double A, double B){
    return sqrt(pow(A,2)+pow(B,2));
}

double findXComponent(double lengthA, double lengthB, double degA, double degB){
    double radA = deg2rad(degA);
    double radB = deg2rad(degB);
    double lengthX = (lengthA * cos(radA)) + (lengthB * cos(radB));
    return lengthX;
}

double findYComponent(double lengthA, double lengthB, double degA, double degB){
    double radA = deg2rad(degA);
    double radB = deg2rad(degB);
    double lengthY = (lengthA *sin(radA)) + (lengthB * sin(radB));
    return lengthY;
}


void showResult(double A, double B){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << endl;
    cout << "Length of the resultant vector = " << A << endl;
    cout << "Direction of the resultant vector (deg) = " << B << endl;
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << endl;
}

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}