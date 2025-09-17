#include<iostream>
#include<chrono>
#include<ctime>
using namespace std;

int main(){

  auto waktu_sekarang = chrono::system_clock::now();
  time_t sekarang = chrono::system_clock::to_time_t(waktu_sekarang);


  cout << ctime(&sekarang);

  return 0;
}