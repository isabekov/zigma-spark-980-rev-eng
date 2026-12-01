
uint ReducedSLAMData_vf02(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  FUN_001a01b0((int *)(param_2),(undefined4 *)((undefined4 *)(param_1 + 4)));
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
                    /* WARNING: Could not recover jumptable at 0x000f4f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)*param_2)(param_2);
  return uVar1;
}

