
bool FUN_0017ccdc(int *param_1,int *param_2)

{
  if (BITCAST(float, param_1[1]) < BITCAST(float, param_2[1])) {
    return true;
  }
  if (BITCAST(float, param_1[1]) == BITCAST(float, param_2[1])) {
    return *param_1 < *param_2;
  }
  return false;
}

