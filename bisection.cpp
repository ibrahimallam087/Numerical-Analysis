#include <iostream>
#include <cmath>
#include <iomanip>
#include <functional>

using namespace std;

// Change this function to solve for another equaiton

double f(double x)
{
    return 4*x*x+3*x-3; 
}

int main(void){
    cout<<fixed<<setprecision(6);

    double a,b;
    cout<<"Enter left endpoint a:"; cin>>a;
    cout<<"Enter right endpoint a:"; cin>>b;

    // Check that the interval is valid
    double fa = f(a);
    double fb = f(b);

    if(fa==0){
        cout<<"Root found at a = "<<a<<"\n";
        return 0;
    }

    if(fb == 0){
        cout<<"Root found at b = "<<b<<"\n";
        return 0;
    }
    if(fa*fb > 0){
        cerr<<"f(a) and f(b) have the same sign .Bisetion requires sign change \n";
        cerr<<"f(a) = "<<fa<<" f(b) = "<<fb<<"\n";
        return 1;

    }
    // define tolerence 
    double tol;
    cout<<"Enter tolerenece value:";cin >> tol;
    int maxIter;
    cout<<"Enter max iterations : ";cin >> maxIter;

    double c = 0;
    double fc;
    int iter = 0;
    cout<<"\nIter\t a\t\t b\t\t c\t\t f(c)\t\t |b-a|\n";
    cout<<"--------------------------------------------------\n";
    while(iter<maxIter){
       
        c = 0.5 * (a + b);
        fc = f(c);
        cout<<iter+1<<"\t"<<a<<"\t"<<b<<"\t"<<c<<"\t"<<fc<<"\t"<<fabs(b-a)<<"\n";

        if (fc==0 ||fabs(b-a)/2<tol){
            cout<<"\nConverged to root c = "<<c<<"after "<<iter+1<<"iterations\n";
            cout<<"f(c) = "<<fc<<endl;
            return 0;
        }
        // Decide the sub-interval that contains the root
        if(fa*fc <0){
            b = c;
            fb=fc;
        }
        else{
            a = c;
            fa = fc;
        }
        ++iter;
    }
    cout << "\nStopped after max iterations. Current midpoint c = " << c << "\n";
    cout << "f(c) = " << fc << "  |b-a| = " << fabs(b - a) << "\n";
    return 0;                  // 29


}

