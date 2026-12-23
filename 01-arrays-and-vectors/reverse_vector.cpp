#include <iostream>
#include <vector>
using namespace std;

vector<int> reverseVector(vector<int>vec1)
{
vector<int> vec2;
    for (int i = 6; i >= 0; i--)
    {
        vec2.push_back(vec1[i]);
    }
    return vec2;

}

int main()
{
    vector<int> vec1, vec3; 
    vec1.push_back(11);
    vec1.push_back(22);
    vec1.push_back(33);
    vec1.push_back(44);
    vec1.push_back(55);
    vec1.push_back(66);
    vec1.push_back(77);

    vec3 = reverseVector(vec1);

    for (int i = 0; i < 7; i++)
    {
        cout << vec3[i] << endl;
    }
    

}
