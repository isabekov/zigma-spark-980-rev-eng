
/* WARNING: Removing unreachable block (ram,0x000f35ac) */
/* WARNING: Removing unreachable block (ram,0x000f35ee) */

void FUN_000f30dc(char *param_1,byte param_2,byte *param_3)

{
  uint uVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int iVar2;
  byte local_39 [8];
  undefined1 local_31;
  byte local_30 [2];
  int iStack_2e;
  undefined2 uStack_2a;
  undefined4 local_28;
  undefined1 local_24;
  byte local_23;
  
  if (*param_1 != '\0') {
    iVar2 = (uint)*(byte *)(*(int *)(param_1 + 4) + (uint)param_2 * 8 + 5) * 4;
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)param_2);
    local_39[0] = param_2;
    if ((*(int *)(param_1 + 0xc) == 1) && ((int)(uVar1 << 0x1e) < 0)) {
      local_31 = 0xa5;
      uVar1 = (uint)**(byte **)(param_1 + 0x10);
      FUN_000f3a94((int)(uVar1));
      FUN_000f3a5c((int)(uVar1),(int)((int)local_39),(int)(1),(undefined4)(extraout_r3));
      FUN_000f3a5c((int)(uVar1),(int)((int)&local_31),(int)(1),(undefined4)(extraout_r3_00));
      FUN_000f3a5c((int)(uVar1),(int)((int)param_3),(int)(iVar2),(undefined4)(extraout_r3_01));
      FUN_000f3a48((int)(uVar1));
      return;
    }
    if ((int)(uVar1 << 0x1c) < 0) {
      iStack_2e = iVar2 + 2;
      local_30[0] = 0;
      local_30[1] = 0x4d;
      uStack_2a = 0;
      local_28 = 0;
      local_24 = 3;
      local_23 = param_2;
      FUN_0019fc40((byte *)(local_30),(byte *)(param_3),(int)(iVar2));
      FUN_000f2ed8((undefined1 *)(*(undefined1 **)(param_1 + 0x10)),(int)((int)local_30),(undefined4)(param_3),(int)(iVar2));
    }
  }
  return;
}

