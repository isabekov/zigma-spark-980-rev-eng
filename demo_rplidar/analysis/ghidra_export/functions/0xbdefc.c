
void FUN_000bdefc(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar1 != (undefined4 *)param_1[2]) {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_000bdea0((undefined4 *)(puVar1),(undefined4 *)(param_2));
      iVar2 = param_1[1];
    }
    param_1[1] = iVar2 + 0x50;
    return;
  }
  iVar2 = (int)puVar1 - *param_1 >> 4;
  uVar5 = iVar2 * -0x33333333;
  if (uVar5 == 0) {
    uVar5 = 0x50;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0x3333333 < (uint)(iVar2 * -0x66666666))) {
    uVar5 = 0xfffffff0;
  }
  else {
    if (iVar2 * -0x66666666 == 0) {
      puVar3 = (undefined4 *)((undefined4 *)0x0);
      uVar5 = 0;
      goto LAB_000bdf54;
    }
    uVar5 = iVar2 * 0x20;
  }
  puVar3 = (undefined4 *)(operator_new(uVar5));
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
LAB_000bdf54:
  puVar6 = (undefined4 *)((undefined4 *)*param_1);
  puVar4 = (undefined4 *)((undefined4 *)((int)puVar3 + ((int)puVar1 - (int)puVar6)));
  if (puVar4 != (undefined4 *)0x0) {
    FUN_000bdea0((undefined4 *)(puVar4),(undefined4 *)(param_2));
    puVar6 = (undefined4 *)((undefined4 *)*param_1);
    puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  }
  puVar4 = (undefined4 *)(puVar3);
  if (puVar1 != puVar6) {
    do {
      puVar7 = (undefined4 *)(puVar6 + 0x14);
      if (puVar4 != (undefined4 *)0x0) {
        FUN_000bdea0((undefined4 *)(puVar4),(undefined4 *)(puVar6));
      }
      puVar4 = (undefined4 *)(puVar4 + 0x14);
      puVar6 = (undefined4 *)(puVar7);
    } while (puVar1 != puVar7);
    puVar6 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  *param_1 = (int)puVar3;
  param_1[2] = (int)puVar3 + uVar5;
  param_1[1] = (int)(puVar4 + 0x14);
  return;
}

