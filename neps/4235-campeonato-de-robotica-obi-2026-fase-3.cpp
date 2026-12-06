// Plataforma: neps
// ID: 4235
// Problema: Campeonato de Robótica (OBI - 2026 fase 3)
// Data: 2026-12-05

#include <bits/stdc++.h>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  
  int N, d;
  cin >> N >> d;
  vector<int> ini(N), alvo(N);
  for(int &i : ini) cin >> i;
  for(int &i : alvo) cin >> i;

  for (int i = 0; i < d; i++){
    vector<int> gA, gB;
    for (int j = i; j < N; j += d){
      gA.push_back(ini[j]);
      gB.push_back(alvo[j]);
    }
    sort(gA.begin(), gA.end());
    sort(gB.begin(), gB.end());
    if (gA != gB){
      cout << "N\n";
      return 0;
    }
  }
  cout << "S\n";
  return 0;
}
