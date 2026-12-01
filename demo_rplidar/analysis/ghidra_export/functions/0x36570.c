
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00036570(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_1c [2];
  
  iVar6 = param_1 + 4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  puVar5 = (undefined4 *)((*(undefined4 **)&DAT_0048e99c));
  *(int *)(param_1 + 0xc) = iVar6;
  *(int *)(param_1 + 0x10) = iVar6;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (puVar5 != (undefined4 *)0x0) {
    local_1c[0] = param_1;
    puVar5 = (undefined4 *)(FUN_000364c0((undefined4)(param_1),(undefined4 *)(puVar5),(undefined4)(iVar6),(undefined4)(local_1c)));
    *(undefined4 **)(param_1 + 8) = (undefined4 *)(puVar5);
    puVar7 = (undefined4 *)(puVar5);
    while ((undefined4 *)puVar7[2] != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)((undefined4 *)puVar7[2]);
    }
    *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(puVar7);
    while ((undefined4 *)puVar5[3] != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)((undefined4 *)puVar5[3]);
    }
    *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(puVar5);
    *(undefined4 *)(param_1 + 0x14) = DAT_0048e9a8;
  }
  uVar4 = DAT_0048e9c0;
  uVar3 = DAT_0048e9b8;
  uVar2 = DAT_0048e9b4;
  uVar1 = DAT_0048e9b0;
  *(undefined4 *)(param_1 + 0x18) = DAT_0048e9ac;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(undefined4 *)(param_1 + 0x28) = (*(undefined4 *)&DAT_0048e9bc);
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  return param_1;
}

