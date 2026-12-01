
undefined4 CommVSLAM_vf54(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1f7c) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0005d138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x1f80))();
  return uVar1;
}

