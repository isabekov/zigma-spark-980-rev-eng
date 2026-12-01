
void FUN_001a79e8(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  
  if (param_2 == 0) {
    return;
  }
  piVar7 = (int *)((int *)param_1[1]);
  if (param_2 <= (uint)(param_1[2] - (int)piVar7 >> 4)) {
    uVar3 = param_2;
    piVar5 = (int *)(piVar7);
    do {
      if (piVar5 != (int *)0x0) {
        *piVar5 = 0;
        piVar5[1] = 0;
        piVar5[2] = 0;
      }
      uVar3 = uVar3 - 1;
      piVar5 = (int *)(piVar5 + 4);
    } while (uVar3 != 0);
    param_1[1] = piVar7 + param_2 * 4;
    return;
  }
  piVar5 = (int *)((int *)*param_1);
  uVar3 = (int)piVar7 - (int)piVar5 >> 4;
  if (0xfffffff - uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar2 = param_2;
  if (param_2 < uVar3) {
    uVar2 = uVar3;
  }
  uVar8 = uVar2 + uVar3;
  if (uVar8 < 0x10000000 && !CARRY4(uVar2,uVar3)) {
    uVar3 = 0;
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    if (uVar8 == 0) goto LAB_001a7a5e;
    uVar3 = uVar8 * 0x10;
  }
  else {
    uVar3 = 0xfffffff0;
  }
  puVar1 = (undefined4 *)(operator_new(uVar3));
  piVar5 = (int *)((int *)*param_1);
  piVar7 = (int *)((int *)param_1[1]);
LAB_001a7a5e:
  puVar6 = (undefined4 *)(puVar1);
  if (piVar5 == piVar7) {
    piVar5 = (int *)(piVar7);
  }
  else {
    do {
      if (puVar6 != (undefined4 *)0x0) {
        FUN_001a59e0((undefined4 *)(puVar6),(int *)(piVar5));
      }
      piVar5 = (int *)(piVar5 + 4);
      puVar6 = (undefined4 *)(puVar6 + 4);
    } while (piVar5 != piVar7);
    piVar7 = (int *)((int *)param_1[1]);
    piVar5 = (int *)((int *)*param_1);
  }
  uVar2 = param_2;
  puVar4 = (undefined4 *)(puVar6);
  do {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    uVar2 = uVar2 - 1;
    puVar4 = (undefined4 *)(puVar4 + 4);
  } while (uVar2 != 0);
  if (piVar7 != piVar5) {
    do {
      if ((void *)*piVar5 != (void *)0x0) {
        operator_delete((void *)*piVar5);
      }
      piVar5 = (int *)(piVar5 + 4);
    } while (piVar5 != piVar7);
    piVar5 = (int *)((int *)*param_1);
  }
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  *param_1 = puVar1;
  param_1[2] = (int)puVar1 + uVar3;
  param_1[1] = puVar6 + param_2 * 4;
  return;
}

