
void FUN_00176ca8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc) >> 1;
  if (*(int *)(param_1 + 0xc) << 0x1f < 0) {
                    /* WARNING: Could not recover jumptable at 0x00176cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar2 + iVar1) + *(int *)(param_1 + 8)))(iVar2 + iVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00176cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(iVar2 + iVar1);
  return;
}

