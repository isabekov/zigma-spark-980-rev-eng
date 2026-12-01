
void FUN_001a04c0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar9;
  uint uVar8;
  
  if (param_2 == 0) {
    return;
  }
  puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
  if (param_2 <= (uint)((param_1[2] - (int)puVar7 >> 1) * -0x55555555)) {
    param_1[1] = (int)((int)puVar7 + param_2 * 6);
    return;
  }
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  iVar5 = (int)puVar7 - (int)puVar1 >> 1;
  uVar3 = iVar5 * -0x55555555;
  if (iVar5 * 0x55555555 + 0x2aaaaaaaU < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar9 = param_2;
  if (param_2 < uVar3) {
    uVar9 = uVar3;
  }
  uVar8 = uVar9 + uVar3;
  if (uVar8 < 0x2aaaaaab && !CARRY4(uVar9,uVar3)) {
    iVar5 = 0;
    puVar2 = (undefined4 *)((undefined4 *)0x0);
    if (uVar8 == 0) goto LAB_001a0536;
    uVar8 = uVar8 * 6;
  }
  else {
    uVar8 = 0xfffffffc;
  }
  puVar2 = (undefined4 *)(operator_new(uVar8));
  iVar5 = uVar8 + (int)puVar2;
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
LAB_001a0536:
  if (puVar7 == puVar1) {
    puVar7 = (undefined4 *)(puVar2);
  }
  else {
    puVar4 = (undefined4 *)(puVar2);
    puVar6 = (undefined4 *)(puVar1);
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar6;
        *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar6 + 1);
      }
      puVar6 = (undefined4 *)((undefined4 *)((int)puVar6 + 6));
      puVar4 = (undefined4 *)((undefined4 *)((int)puVar4 + 6));
    } while (puVar6 != puVar7);
    puVar7 = (undefined4 *)((undefined4 *)
             ((int)puVar2 +
             ((((uint)((int)puVar6 - ((int)puVar1 + 6)) >> 1) * 0x2aaaaaab & 0x7fffffff) + 1) * 6));
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)((int)puVar7 + param_2 * 6);
  param_1[2] = iVar5;
  return;
}

