
void FUN_001a8f30(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if (0x1fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::reserve");
  }
  puVar4 = (undefined4 *)((undefined4 *)*param_1);
  if (param_2 <= (uint)(param_1[2] - (int)puVar4 >> 3)) {
    return;
  }
  puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar8 = (int)puVar6 - (int)puVar4;
  if (param_2 == 0) {
    uVar5 = 0;
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    puVar7 = (undefined4 *)(puVar1);
    puVar3 = (undefined4 *)(puVar4);
  }
  else {
    uVar5 = param_2 << 3;
    puVar1 = (undefined4 *)(operator_new(uVar5));
    puVar7 = (undefined4 *)(puVar1);
    puVar3 = (undefined4 *)((undefined4 *)*param_1);
  }
  for (; puVar4 != puVar6; puVar4 = (undefined4 *)(puVar4 + 2)) {
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar4[1];
      *puVar1 = *puVar4;
      puVar1[1] = uVar2;
    }
    puVar1 = (undefined4 *)(puVar1 + 2);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  param_1[1] = (int)puVar7 + iVar8;
  param_1[2] = uVar5 + (int)puVar7;
  *param_1 = puVar7;
  return;
}

