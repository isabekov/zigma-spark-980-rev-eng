
undefined4 * FUN_001e9d28(undefined4 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong local_30;
  
  local_30 = FUN_001e7fb8((undefined8 *)(param_2));
  iVar3 = (int)((ulonglong)local_30 >> 0x20);
  uVar2 = (uint)local_30;
  lVar1 = local_30 +
          CONCAT44((((iVar3 << 5 | uVar2 >> 0x1b) - iVar3) - (uint)(uVar2 * 0x20 < uVar2)) * 0x200 |
                   uVar2 * 0x1f >> 0x17,uVar2 * 0x3e00);
  uVar2 = (uint)lVar1;
  iVar3 = (int)((ulonglong)lVar1 >> 0x20);
  local_30 = local_30 +
             CONCAT44(((iVar3 * 0x40 | uVar2 >> 0x1a) - iVar3) - (uint)(uVar2 * 0x40 < uVar2),
                      uVar2 * 0x3f);
  FUN_001e927a((undefined4 *)(param_1),(undefined4 *)((undefined4 *)&local_30));
  return (undefined4 *)(param_1);
}

