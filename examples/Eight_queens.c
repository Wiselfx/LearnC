//
// Created on 31.07.2026.
//code that was written by Doron Osovlanski and Baruch Nissenbaum that prints all solutions to the eight queens problem
//The code was intentionally obfuscated during the international Obfuscated C Code Contest.
//modified cause it no longer works on c99 and up by default alternatively use gcc -std=c89 -o filename filename.c
#include <stdio.h>
int v, i, j, k, l, s, a[99];
int main() {
    for (scanf("%d",&s);*a-s;v=a[j*=v]-a[i],k=i<s,j+=(v=j<s&&(!k&&!!printf(2+"\n\n%c"-(!l<<!j)," #Q"[l^v?(l^j)&1:2])&&++l||a[i]<s&&v&&v-i+j&&v+i-j))&&!(l%=s),v||(i==j?a[i+=k]=0:++a[i])>=s*k&&++a[--i]);
}
