
void FUN_001002e4(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float __x;
  float local_50;
  float local_4c [2];
  float local_44 [2];
  
  pfVar2 = (float *)(*(float **)(param_1 + 0xe8));
  *(float **)(param_1 + 0xec) = (float *)(pfVar2);
  if (*(float **)(param_1 + 0xf4) == *(float **)(param_1 + 0xf8)) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = 0.0;
    pfVar1 = (float *)(*(float **)(param_1 + 0xf4));
    while( true ) {
      __x = *(float *)(param_1 + 0x104);
      HintPreloadData(pfVar1 + 0xc);
      fVar3 = cosf(__x);
      sincosf(__x,local_4c,&local_50);
      local_44[0] = (pfVar1[1] + pfVar1[1]) * local_4c[0] * local_50 + fVar3 * fVar3 * *pfVar1 +
                    local_4c[0] * local_4c[0] * pfVar1[3];
      fVar4 = 1.0 / local_44[0] + fVar4;
      if (*(float **)(param_1 + 0xf0) == pfVar2) {
        FUN_000a105c((int *)((int *)(param_1 + 0xe8)),(undefined4 *)(local_44));
      }
      else {
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = local_44[0];
        }
        *(float **)(param_1 + 0xec) = (float *)(pfVar2 + 1);
      }
      if (*(float **)(param_1 + 0xf8) == pfVar1 + 4) break;
      pfVar2 = (float *)(*(float **)(param_1 + 0xec));
      pfVar1 = (float *)(pfVar1 + 4);
    }
  }
  *(float *)(param_1 + 0x100) = 1.0 / fVar4;
  return;
}

