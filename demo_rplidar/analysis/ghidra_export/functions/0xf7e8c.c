
uint MotionData_vf03(int param_1,int *param_2)

{
  uint uVar1;
  
  FUN_000f7db0((int *)(param_2),(int)(param_1 + 4));
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
                    /* WARNING: Could not recover jumptable at 0x000f7eb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)*param_2)(param_2);
  return uVar1;
}

