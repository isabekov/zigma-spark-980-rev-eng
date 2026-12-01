
void FUN_001bcb24(int *param_1,int *param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  size_t __n;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_1 + 1 != param_2) {
    __n = 4;
    piVar1 = (int *)(param_1 + 1);
    do {
      while( true ) {
        piVar4 = (int *)(piVar1 + 1);
        pfVar5 = (float *)((float *)*piVar1);
        fVar6 = param_3[1];
        fVar7 = *param_3;
        fVar8 = param_3[3] - fVar6;
        fVar9 = param_3[2] - fVar7;
        fVar10 = (pfVar5[1] - fVar6) * fVar8 + (*pfVar5 - fVar7) * fVar9;
        if (fVar10 < (((float *)*param_1)[1] - fVar6) * fVar8 + (*(float *)*param_1 - fVar7) * fVar9
           ) break;
        pfVar3 = (float *)((float *)piVar1[-1]);
        if ((*pfVar3 - fVar7) * fVar9 + (pfVar3[1] - fVar6) * fVar8 <= fVar10) {
          *piVar1 = (int)pfVar5;
        }
        else {
          piVar2 = (int *)(piVar4);
          while( true ) {
            piVar2 = (int *)(piVar2 + -1);
            *piVar2 = (int)pfVar3;
            pfVar3 = (float *)((float *)piVar1[-2]);
            if ((pfVar3[1] - fVar6) * fVar8 + (*pfVar3 - fVar7) * fVar9 <= fVar10) break;
            piVar1 = (int *)(piVar1 + -1);
          }
          piVar1[-1] = (int)pfVar5;
        }
        __n = __n + 4;
        piVar1 = (int *)(piVar4);
        if (param_2 == piVar4) {
          return;
        }
      }
      if (__n != 0) {
        memmove((void *)((4 - __n) + (int)piVar1),param_1,__n);
      }
      *param_1 = (int)pfVar5;
      __n = __n + 4;
      piVar1 = (int *)(piVar4);
    } while (param_2 != piVar4);
  }
  return;
}

