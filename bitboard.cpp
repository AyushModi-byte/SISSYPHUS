#include <iostream>
#include <cstdint>
using namespace std;

void setBit(uint64_t &bb,int x){
    uint64_t pos = 1ULL<<x;
    bb = bb|pos;
    
}

bool getBit(uint64_t bb, int x){
    uint64_t pos = 1ULL<<x;

    return (bb & pos) != 0;
}

void clearBit(uint64_t &bb, int x){
    uint64_t pos = 1ULL<<x;
    pos = ~pos;
    bb = bb&pos;
  
}

void printBitboard(uint64_t bb){

    for(int rank=7;rank>=0;rank--){
        for(int file = 0;file<8;file++){
            int sq = 8*rank + file ;
            cout<<getBit(bb,sq)<<" ";

        }
        cout<<"\n";
    }
}

void printSquares(uint64_t bb){

    while(bb){
        int sq = __builtin_ctzll(bb);
        cout<<sq<<" ";
        uint64_t that = bb-1;
        bb = bb&that;
    }
}

int main(){
    uint64_t bb = 0ULL;
    int e4  = 28;
    int d5 = 35;
    setBit(bb,e4);
    setBit(bb,d5);
    printBitboard(bb);
    clearBit(bb,28);
    cout<<"\n";
    printBitboard(bb);
    setBit(bb,0);
    setBit(bb,63);
    cout<<"\n";
    printSquares(bb);
}
