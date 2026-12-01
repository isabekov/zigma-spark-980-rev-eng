
void FUN_001085f8(int *param_1,float *param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  
  piVar6 = (int *)((int *)param_1[1]);
  if (piVar6 != (int *)param_1[2]) {
    fVar9 = *param_3;
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)*param_2;
      piVar6[1] = (int)fVar9;
    }
    param_1[1] = (int)(piVar6 + 2);
    return;
  }
  uVar7 = (int)piVar6 - *param_1 >> 3;
  if (uVar7 == 0) {
    uVar8 = 8;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x1fffffff < uVar7 * 2)) {
    uVar8 = 0xfffffff8;
  }
  else {
    uVar8 = 0;
    piVar1 = (int *)((int *)0x0);
    if (uVar7 * 2 == 0) goto LAB_0010864c;
    uVar8 = uVar7 << 4;
  }
  piVar1 = (int *)(operator_new(uVar8));
  piVar6 = (int *)((int *)param_1[1]);
LAB_0010864c:
  piVar2 = (int *)((int *)*param_1);
  fVar9 = *param_3;
  iVar3 = (int)piVar1 + ((int)piVar6 - (int)piVar2);
  if (iVar3 != 0) {
    *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar2)) = (int)*param_2;
    *(int *)(iVar3 + 4) = (int)fVar9;
  }
  if (piVar6 == piVar2) {
    piVar6 = (int *)(piVar1);
  }
  else {
    piVar4 = (int *)(piVar1);
    piVar5 = (int *)(piVar2);
    do {
      if (piVar4 != (int *)0x0) {
        *piVar4 = *piVar5;
        piVar4[1] = piVar5[1];
      }
      piVar5 = (int *)(piVar5 + 2);
      piVar4 = (int *)(piVar4 + 2);
    } while (piVar6 != piVar5);
    piVar6 = (int *)((int *)(((int)piVar6 - (int)(piVar2 + 2) & 0xfffffff8U) + 8 + (int)piVar1));
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  *param_1 = (int)piVar1;
  param_1[2] = uVar8 + (int)piVar1;
  param_1[1] = (int)(piVar6 + 2);
  return;
}

