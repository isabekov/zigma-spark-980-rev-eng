
int FUN_001841cc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_1c;
  int local_18;
  int local_14;
  
  if (param_1 != param_2) {
    local_1c = (void *)(*(void **)(param_1 + 8));
    local_18 = *(int *)(param_1 + 0x10);
    if (local_1c == (void *)0x0) {
      local_18 = 0;
    }
    else {
      iVar3 = *(int *)(local_18 + 8);
      *(undefined4 *)((int)local_1c + 4) = 0;
      if (iVar3 != 0) {
        local_18 = iVar3;
      }
    }
    iVar3 = param_1 + 4;
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 0xc) = iVar3;
    *(int *)(param_1 + 0x10) = iVar3;
    puVar1 = (undefined4 *)(*(undefined4 **)(param_2 + 8));
    *(undefined4 *)(param_1 + 0x14) = 0;
    local_14 = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(FUN_00184068((undefined4)(param_1),(undefined4 *)(puVar1),(undefined4)(iVar3),(undefined4 *)(&local_1c)));
      *(undefined4 **)(param_1 + 8) = (undefined4 *)(puVar1);
      puVar2 = (undefined4 *)(puVar1);
      while ((undefined4 *)puVar2[2] != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)((undefined4 *)puVar2[2]);
      }
      *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(puVar2);
      while ((undefined4 *)puVar1[3] != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)((undefined4 *)puVar1[3]);
      }
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(puVar1);
      *(undefined4 *)(param_1 + 0x14) = uVar4;
    }
    FUN_0014a574((undefined4)(local_14),(void *)(local_1c));
  }
  return param_1;
}

