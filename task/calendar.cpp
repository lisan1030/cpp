#include <iostream>
using namespace std;

int dow(int Y, int M);

int main() {
    int Y, M, W, k;
    int c = 0;

    cin >> Y >> M;
    W = dow(Y, M);

    //년도와 달 출력
    cout << Y << " " << M << endl;

    //첫 요일 전 0 채우기
    // 0: 일요일, 1: 월요일, 2: 화요일, 3: 수요일, 4: 목요일, 5: 금요일 6: 토요일
    for (int i = 0; i < W; i++) {
        cout << 0 << " ";
        c++;
    }

    // 30일인 달
    if (M == 4 || M == 6 || M == 9 || M == 11) k = 30;

    //31일인 달
    else if (M != 2) k = 31;
    
    //29일인 달
    else if ((Y % 400 == 0) || (Y % 4 == 0 && Y % 100 != 0)) k = 29;

    //28일인 달
    else k = 28;

    for (int i = 1; i <= k; i++) {
        cout << i;
        c++;
        //말일 되면 띄어쓰기 없이 종료
        if (i == k) break;

        if (c == 7) {
            cout << endl;
            c = 0;
        }
        else cout << " ";
    }
    //마지막 0 채우기
    while (c < 7) {
        cout << " " << 0;
        c++;
    }
    return 0;
}

int dow(int Y, int M) {
    if (M == 1 || M == 2) {
        M += 12;
        Y--;
    }

    int L4 = Y / 4;
    int L100 = Y / 100;
    int L400 = Y / 400;
    int L = (Y + L4 + L400) - L100;
    int N = ((M + 1) * 13) / 5;
    int S = 1 + L + N + 6;
    int W = S % 7;

    return W;
}
