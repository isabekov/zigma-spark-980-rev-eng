
void FUN_001aee40(undefined4 *param_1,int param_2,double *param_3,int param_4)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  double *pdVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined4 *local_4c;
  int local_48;
  int *local_44;
  
  pcVar2 = (char *)(*(char **)(param_1[1] + param_2 * 4));
  piVar5 = (int *)((int *)(pcVar2 + 0x2c));
  if (*pcVar2 == '\0') {
    piVar5 = (int *)((int *)(pcVar2 + 4));
  }
  *pcVar2 = *pcVar2 == '\0';
  local_4c = (undefined4 *)(param_1 + 4);
  piVar3 = (int *)((int *)*param_1);
  local_48 = param_2;
  local_44 = (int *)(piVar5);
  if ((char)piVar3[2] != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0001bdf8();
  }
  FUN_001ae7f0((int *)((int *)&local_4c),(int *)((int *)(*(int *)(*piVar3 + 8) + piVar3[1] * 0x28)));
  dVar9 = *param_3;
  if (dVar9 != 0.0) {
    pcVar2 = (char *)(*(char **)(param_1[1] + param_2 * 4));
    if (*pcVar2 == '\0') {
      piVar3 = (int *)((int *)(pcVar2 + 4));
    }
    else {
      piVar3 = (int *)((int *)(pcVar2 + 0x2c));
    }
    if (piVar5[6] == 0) {
      return;
    }
    uVar6 = 0;
    do {
      FUN_001aa030((int)((int)piVar5),(uint)(uVar6),(uint *)((uint *)&local_4c));
      dVar8 = *(double *)(*piVar5 + (int)local_4c * 8);
      FUN_001aa030((int)((int)piVar3),(uint)(uVar6),(uint *)((uint *)&local_4c));
      uVar7 = uVar6 + 1;
      dVar10 = *(double *)(*piVar3 + (int)local_4c * 8);
      FUN_001aa030((int)((int)piVar5),(uint)(uVar6),(uint *)((uint *)&local_4c));
      uVar1 = piVar5[6];
      *(double *)(*piVar5 + (int)local_4c * 8) = dVar9 * dVar8 + (1.0 - dVar9) * dVar10;
      uVar6 = uVar7;
    } while (uVar7 < uVar1);
  }
  if ((param_4 != 0) && (piVar5[6] != 0)) {
    dVar9 = -INFINITY;
    uVar6 = 0;
    do {
      uVar1 = uVar6 + 1;
      FUN_001aa030((int)((int)piVar5),(uint)(uVar6),(uint *)((uint *)&local_4c));
      dVar8 = *(double *)(*piVar5 + (int)local_4c * 8);
      if (dVar9 <= dVar8) {
        dVar9 = dVar8;
      }
      uVar6 = uVar1;
    } while (uVar1 < (uint)piVar5[6]);
    uVar6 = 0;
    if (piVar5[6] != 0) {
      do {
        uVar7 = uVar6 + 1;
        FUN_001aa030((int)((int)piVar5),(uint)(uVar6),(uint *)((uint *)&local_4c));
        uVar1 = piVar5[6];
        pdVar4 = (double *)((double *)(*piVar5 + (int)local_4c * 8));
        *pdVar4 = *pdVar4 - dVar9;
        uVar6 = uVar7;
      } while (uVar7 < uVar1);
      return;
    }
  }
  return;
}

