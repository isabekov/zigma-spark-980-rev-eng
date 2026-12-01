
int FUN_00184b50(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_14 [2];
  
  iVar2 = param_1 + 4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int *)(param_1 + 0x10) = iVar2;
  puVar1 = (undefined4 *)(*(undefined4 **)(param_2 + 8));
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    local_14[0] = param_1;
    puVar1 = (undefined4 *)(FUN_00184aa8((undefined4)(param_1),(undefined4 *)(puVar1),(undefined4)(iVar2),(undefined4)(local_14)));
    *(undefined4 **)(param_1 + 8) = (undefined4 *)(puVar1);
    puVar3 = (undefined4 *)(puVar1);
    while ((undefined4 *)puVar3[2] != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)((undefined4 *)puVar3[2]);
    }
    *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(puVar3);
    while ((undefined4 *)puVar1[3] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)((undefined4 *)puVar1[3]);
    }
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(puVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
  }
  return param_1;
}

