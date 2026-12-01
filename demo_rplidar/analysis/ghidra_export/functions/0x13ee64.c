
void FUN_0013ee64(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  float fVar8;
  
  if (param_2 == param_1) {
    return;
  }
  if (param_1 + 1 != param_2) {
    __n = 4;
    piVar2 = (int *)(param_1 + 1);
    do {
      iVar7 = *param_3;
      piVar5 = (int *)(piVar2 + 1);
      iVar6 = *piVar2;
      fVar8 = *(float *)(iVar7 + iVar6 * 4);
      if (*(float *)(iVar7 + *param_1 * 4) < fVar8) {
        if (__n != 0) {
          memmove((void *)((4 - __n) + (int)piVar2),param_1,__n);
        }
        *param_1 = iVar6;
      }
      else {
        iVar4 = piVar2[-1];
        if (*(float *)(iVar7 + iVar4 * 4) < fVar8) {
          piVar3 = (int *)(piVar5);
          piVar1 = (int *)(piVar2);
          while( true ) {
            piVar2 = (int *)(piVar1 + -1);
            piVar3 = (int *)(piVar3 + -1);
            *piVar3 = iVar4;
            iVar4 = piVar1[-2];
            if (fVar8 <= *(float *)(iVar7 + iVar4 * 4)) break;
            piVar1 = (int *)(piVar2);
          }
        }
        *piVar2 = iVar6;
      }
      __n = __n + 4;
      piVar2 = (int *)(piVar5);
    } while (param_2 != piVar5);
  }
  return;
}

