
undefined4 FUN_001fae34(int param_1)

{
  bool bVar1;
  float *pfVar2;
  undefined4 uVar3;
  float local_c;
  
  pfVar2 = (float *)(*(float **)(param_1 + 0x20));
  bVar1 = FUN_001f6d16();
  if (bVar1) {
    *(undefined1 *)((int)pfVar2 + 9) = 1;
    uVar3 = 1;
  }
  else {
    local_c = BITCAST(float, FUN_001f5640());
    local_c = local_c - *pfVar2;
    if (local_c < 0.0) {
      local_c = -local_c;
    }
    if (local_c < pfVar2[1]) {
      uVar3 = 0;
    }
    else {
      FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
      uVar3 = 1;
    }
  }
  return uVar3;
}

