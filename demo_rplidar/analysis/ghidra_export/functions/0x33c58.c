
void FUN_00033c58(uint *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 *puVar10;
  uint uVar11;
  
  puVar3 = (undefined2 *)((undefined2 *)param_1[2]);
  if (puVar3 == (undefined2 *)0x0) {
    puVar4 = (undefined4 *)(operator_new(8));
    if (0x4924924 < *param_1) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar3 = (undefined2 *)(operator_new_26d738(*param_1 * 0x1c));
    uVar11 = *param_1;
    uVar9 = param_1[1];
    param_1[1] = (uint)puVar4;
    *puVar4 = puVar3;
    puVar4[1] = uVar9;
    if (1 < uVar11) {
      iVar7 = 0;
      puVar5 = (undefined2 *)((undefined2 *)param_1[2]);
      puVar10 = (undefined2 *)(puVar3);
      while( true ) {
        iVar7 = iVar7 + 1;
        *(undefined2 **)(puVar10 + 0xc) = (undefined2 *)(puVar5);
        if (iVar7 == uVar11 - 1) break;
        puVar5 = (undefined2 *)(puVar10);
        puVar10 = (undefined2 *)(puVar10 + 0xe);
      }
      puVar5 = (undefined2 *)(puVar3 + uVar11 * 0xe + -0x1c);
      puVar3 = (undefined2 *)(puVar3 + uVar11 * 0xe + -0xe);
      param_1[2] = (uint)puVar5;
    }
  }
  else {
    param_1[2] = *(uint *)(puVar3 + 0xc);
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  uVar1 = param_2[3];
  puVar3[2] = param_2[2];
  puVar3[3] = uVar1;
  *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)((int)puVar3 + 9) = *(undefined1 *)((int)param_2 + 9);
  uVar6 = *(undefined4 *)(param_2 + 8);
  uVar8 = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)(puVar3 + 8) = uVar6;
  *(undefined4 *)(puVar3 + 10) = uVar8;
  return;
}

