#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> points;

vector<pair<int, int>> leftShift(vector<pair<int, int>> parameter, int n) {
    pair<int, int> tempPair;
    vector<pair<int, int>> tempVector;
    for (int i = 0; i < parameter.size(); i++) {
        tempPair = parameter[(n + i) % parameter.size()];
        tempVector.push_back(tempPair);
    }
    return tempVector;
}

float yIntercept(pair<int, int> point1, pair<int, int> point2, float XaxisValue) {
    float x1 = XaxisValue - point1.first;
    float x2 = point2.first - XaxisValue;
    float x1ratio = x1 / (x1 + x2);
    float x2ratio = x2 / (x1 + x2);
    float yDifference = point1.second - point2.second;
    return point2.second + yDifference * x2ratio;
}

vector<pair<int, int>> merge(vector<pair<int, int>> parameter1, vector<pair<int, int>> parameter2) {
    int leftmostIndex = 0;
    for (int i = 1; i < parameter2.size(); i++) {
        if (parameter2[i].first < parameter2[leftmostIndex].first) {
            leftmostIndex = i;
        }
    }

    parameter2 = leftShift(parameter2, leftmostIndex);
    float divider = (parameter1[0].first + parameter2[0].first) / 2.0;
    float upperIntercept = yIntercept(parameter1[0], parameter2[0], divider);
    float lowerIntercept = yIntercept(parameter1[0], parameter2[0], divider);
    int leftInd = 0, rightInd = 0;
    bool upper = true;
    while (upper) {
        int initialLeftInd = leftInd;
        int initialRightInd = rightInd;
        rightInd++;
        float tempUpperIntercept = yIntercept(parameter1[leftInd], parameter2[rightInd], divider);
        if (upperIntercept < tempUpperIntercept) {
            upperIntercept = tempUpperIntercept;
        } else {
            rightInd--;
        }
        leftInd = (leftInd + parameter1.size() - 1) % parameter1.size();
        tempUpperIntercept = yIntercept(parameter1[leftInd], parameter2[rightInd], divider);
        if (upperIntercept < tempUpperIntercept) {
            upperIntercept = tempUpperIntercept;
        } else {
            leftInd = (leftInd + 1) % parameter1.size();
        }
        if (initialLeftInd == leftInd && initialRightInd == rightInd) {
            upper = false;
        }
    }
    bool lower = true;
    int leftIndDown = 0, rightIndDown = 0;
    while (lower) {
        int initialLeftIndDown = leftIndDown;
        int initialRightIndDown = rightIndDown;
        leftIndDown = (leftIndDown + 1) % parameter1.size();
        float tempLowerIntercept = yIntercept(parameter1[leftIndDown], parameter2[rightIndDown], divider);
        if (tempLowerIntercept < lowerIntercept) {
            lowerIntercept = tempLowerIntercept;
        } else {
            leftIndDown--;
        }
        rightIndDown = (rightIndDown + parameter2.size() - 1) % parameter2.size();
        tempLowerIntercept = yIntercept(parameter1[leftIndDown], parameter2[rightIndDown], divider);
        if (tempLowerIntercept < lowerIntercept) {
            lowerIntercept = tempLowerIntercept;
        } else {
            rightIndDown = (rightIndDown + 1) % parameter2.size();
        }
        if (initialLeftIndDown == leftIndDown && initialRightIndDown == rightIndDown) {
            lower = false;
        }
    }
    vector<pair<int, int>> tempVector;
    while (leftIndDown != leftInd) {
        tempVector.push_back(parameter1[leftIndDown]);
        leftIndDown = (leftIndDown + 1) % parameter1.size();
    }
    tempVector.push_back(parameter1[leftIndDown]);
    while (rightInd != rightIndDown) {
        tempVector.push_back(parameter2[rightInd]);
        rightInd = (rightInd + 1) % parameter2.size();
    }
    tempVector.push_back(parameter2[rightInd]);
    int rightmost = 0;
    for (int i = 0; i < tempVector.size(); i++) {
        if (tempVector[i].first > tempVector[rightmost].first) {
            rightmost = i;
        }
    }
    tempVector = leftShift(tempVector, rightmost);
    return tempVector;
}

vector<pair<int, int>> convex(vector<pair<int, int>> parameter, int startIndex, int endIndex) {
    int m = (startIndex + endIndex) / 2;
    if (endIndex - startIndex + 1 == 2) {
        vector<pair<int, int>> tempVector;
        tempVector.push_back(parameter[endIndex]);
        tempVector.push_back(parameter[startIndex]);
        return tempVector;
    } else if (endIndex - startIndex + 1 == 3) {
        vector<pair<int, int>> tempVector;
        tempVector.push_back(parameter[endIndex]);
        if (parameter[startIndex].second < parameter[startIndex + 1].second) {
            tempVector.push_back(parameter[startIndex]);
            tempVector.push_back(parameter[startIndex + 1]);
        } else {
            tempVector.push_back(parameter[startIndex + 1]);
            tempVector.push_back(parameter[startIndex]);
        }
        return tempVector;
    }

    vector<pair<int, int>> temp1 = convex(parameter, startIndex, m);
    vector<pair<int, int>> temp2 = convex(parameter, m + 1, endIndex);
    vector<pair<int, int>> mergedVector = merge(temp1, temp2);
    return mergedVector;
}

int main() {
    int input;
    cin >> input;
    pair<int, int> temp;
    for (int i = 0; i < input; i++) {
        cin >> temp.first >> temp.second;
        points.push_back(temp);
    }
    sort(points.begin(), points.end());
    vector<pair<int, int>> output = convex(points, 0, input - 1);
    for (int i = 0; i < output.size(); i++) {
        cout << "(" << output[i].first << "," << output[i].second << ")" << endl;
    }
    return 0;
}
