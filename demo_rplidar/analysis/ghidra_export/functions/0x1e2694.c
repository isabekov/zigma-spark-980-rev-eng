
undefined4 FUN_001e2694(float *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float local_34 [3];
  float afStack_28 [3];
  float afStack_1c [3];
  
  FUN_001e25bc((undefined4)(afStack_1c));
  FUN_001e2540((float *)(afStack_28));
  FUN_001fbadc((float *)(afStack_28),(float *)(afStack_1c),(float *)(local_34));
  if (param_1 != (float *)0x0) {
    *param_1 = local_34[0];
  }
  if (local_34[0] <= 0.0) {
    fVar2 = FUN_000a2ae0();
    if (local_34[0] <= -(fVar2 / 2000.0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

