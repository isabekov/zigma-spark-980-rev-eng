
void FUN_0006e0a4(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *local_24;
  
  piVar10 = (int *)((int *)*param_1);
  piVar1 = (int *)((int *)param_1[1]);
  iVar4 = (int)piVar1 - (int)piVar10;
  uVar6 = iVar4 >> 2;
  if (uVar6 == 0) {
    uVar7 = 4;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x3fffffff < uVar6 * 2)) {
    uVar7 = 0xfffffffc;
  }
  else {
    uVar7 = 0;
    piVar2 = (int *)((int *)0x0);
    if (uVar6 * 2 == 0) goto LAB_0006e0e4;
    uVar7 = uVar6 << 3;
  }
  piVar2 = (int *)(operator_new(uVar7));
  piVar10 = (int *)((int *)*param_1);
  piVar1 = (int *)((int *)param_1[1]);
  iVar4 = (int)piVar1 - (int)piVar10;
LAB_0006e0e4:
  if ((int)piVar2 + iVar4 != 0) {
    *(undefined4 *)((int)piVar2 + iVar4) = 0;
    iVar9 = *param_2;
    iVar8 = param_2[1];
    local_24 = (int *)(operator_new(0xc));
    local_24[1] = iVar9;
    local_24[2] = iVar8;
    *local_24 = (int)&DAT_00463fe4;
    std__thread___M_start_thread((int)piVar2 + iVar4,&local_24,pthread_create);
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))();
    }
    piVar10 = (int *)((int *)*param_1);
    piVar1 = (int *)((int *)param_1[1]);
  }
  if (piVar1 == piVar10) {
    piVar1 = (int *)(piVar2 + 1);
LAB_0006e172:
    if (piVar10 != (int *)0x0) {
      operator_delete(piVar10);
    }
    *param_1 = piVar2;
    param_1[2] = uVar7 + (int)piVar2;
    param_1[1] = piVar1;
    return;
  }
  piVar3 = (int *)(piVar10);
  piVar5 = (int *)(piVar2);
  do {
    if (piVar5 != (int *)0x0) {
      *piVar5 = 0;
      *piVar5 = *piVar3;
      *piVar3 = 0;
    }
    piVar3 = (int *)(piVar3 + 1);
    piVar5 = (int *)(piVar5 + 1);
  } while (piVar1 != piVar3);
  piVar1 = (int *)((int *)((int)piVar3 + (4 - (int)piVar10) + (int)piVar2));
  if (*piVar10 == 0) {
    piVar5 = (int *)(piVar10);
    do {
      piVar5 = (int *)(piVar5 + 1);
      if (piVar5 == piVar3) goto LAB_0006e172;
    } while (*piVar5 == 0);
  }
                    /* WARNING: Subroutine does not return */
  std__terminate();
}

