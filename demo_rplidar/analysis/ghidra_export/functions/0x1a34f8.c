
double * FUN_001a34f8(double *param_1,undefined4 param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = (int)param_3 - (int)param_1;
  if (0 < iVar2 >> 7) {
    dVar3 = *param_4;
    pdVar1 = (double *)(param_1 + (iVar2 >> 7) * 0x10);
    do {
      if ((((*param_1 == dVar3) && (param_1[1] == param_4[1])) && (param_1[2] == param_4[2])) &&
         (param_1[3] == param_4[3])) {
        return (double *)(param_1);
      }
      if (((param_1[4] == dVar3) && (param_1[5] == param_4[1])) &&
         ((param_1[6] == param_4[2] && (param_1[7] == param_4[3])))) {
        return (double *)(param_1 + 4);
      }
      if (((param_1[8] == dVar3) && (param_1[9] == param_4[1])) &&
         ((param_1[10] == param_4[2] && (param_1[0xb] == param_4[3])))) {
        return (double *)(param_1 + 8);
      }
      if ((((param_1[0xc] == dVar3) && (param_1[0xd] == param_4[1])) && (param_1[0xe] == param_4[2])
          ) && (param_1[0xf] == param_4[3])) {
        return (double *)(param_1 + 0xc);
      }
      param_1 = (double *)(param_1 + 0x10);
    } while (pdVar1 != param_1);
    iVar2 = (int)param_3 - (int)pdVar1;
    param_1 = (double *)(pdVar1);
  }
  iVar2 = iVar2 >> 5;
  if (iVar2 == 2) {
    dVar3 = *param_4;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return (double *)(param_3);
      }
      dVar3 = *param_4;
      goto LAB_001a3660;
    }
    dVar3 = *param_4;
    if (((*param_1 == dVar3) && (param_1[1] == param_4[1])) &&
       ((param_1[2] == param_4[2] && (param_1[3] == param_4[3])))) {
      return (double *)(param_1);
    }
    param_1 = (double *)(param_1 + 4);
  }
  if (((*param_1 == dVar3) && (param_1[1] == param_4[1])) &&
     ((param_1[2] == param_4[2] && (param_1[3] == param_4[3])))) {
    return (double *)(param_1);
  }
  param_1 = (double *)(param_1 + 4);
LAB_001a3660:
  if (((*param_1 != dVar3) || (param_1[1] != param_4[1])) || (param_1[2] != param_4[2])) {
    return (double *)(param_3);
  }
  if (param_1[3] == param_4[3]) {
    return (double *)(param_1);
  }
  return (double *)(param_3);
}

