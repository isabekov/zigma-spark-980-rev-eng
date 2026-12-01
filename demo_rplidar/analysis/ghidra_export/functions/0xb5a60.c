
void FUN_000b5a60(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  puVar5 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar5 == (undefined4 *)param_1[2]) {
    FUN_000b58dc((int *)(param_1),(undefined4 *)(param_2));
    return;
  }
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    uVar8 = param_2[4];
    uVar9 = param_2[5];
    uVar7 = param_2[8];
    *puVar5 = *param_2;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    uVar10 = param_2[10];
    uVar11 = param_2[0xb];
    uVar6 = param_2[0xc];
    uVar1 = param_2[0xd];
    uVar2 = param_2[0xe];
    uVar3 = param_2[0xf];
    puVar5[9] = param_2[9];
    uVar4 = param_2[0x10];
    puVar5[4] = uVar8;
    puVar5[5] = uVar9;
    puVar5[8] = uVar7;
    puVar5[10] = uVar10;
    puVar5[0xb] = uVar11;
    puVar5[0xc] = uVar6;
    puVar5[0xd] = uVar1;
    puVar5[0xe] = uVar2;
    puVar5[0xf] = uVar3;
    puVar5[0x10] = uVar4;
  }
  param_1[1] = (int)(puVar5 + 0x14);
  return;
}

