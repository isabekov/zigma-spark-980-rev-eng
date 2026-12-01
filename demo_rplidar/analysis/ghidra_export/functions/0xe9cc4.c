
void FUN_000e9cc4(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *local_d0;
  uint uStack_cc;
  float local_c8;
  float *local_c4;
  float *local_c0;
  float *local_b0;
  float local_a8 [36];
  
  local_a8[0] = 0.0;
  local_a8[1] = 0.0;
  local_a8[2] = 0.0;
  local_d0 = (float *)(local_a8);
  local_a8[3] = 0.0;
  uStack_cc = param_1 + 0x17b0;
  local_a8[4] = 0.0;
  local_a8[5] = 0.0;
  local_a8[6] = 0.0;
  local_a8[7] = 0.0;
  local_a8[8] = 0.0;
  local_a8[9] = 0.0;
  local_a8[10] = 0.0;
  local_a8[0xb] = 0.0;
  local_a8[0xc] = 0.0;
  local_a8[0xd] = 0.0;
  local_a8[0xe] = 0.0;
  local_a8[0xf] = 0.0;
  local_a8[0x10] = 0.0;
  local_a8[0x11] = 0.0;
  local_a8[0x12] = 0.0;
  local_a8[0x13] = 0.0;
  local_a8[0x14] = 0.0;
  local_a8[0x15] = 0.0;
  local_a8[0x16] = 0.0;
  local_a8[0x17] = 0.0;
  local_a8[0x18] = 0.0;
  local_a8[0x19] = 0.0;
  local_a8[0x1a] = 0.0;
  local_a8[0x1b] = 0.0;
  local_a8[0x1c] = 0.0;
  local_a8[0x1d] = 0.0;
  local_c8 = 1.0;
  local_c4 = (float *)((float *)(param_1 + 0x8a8));
  local_c0 = (float *)((float *)(param_1 + 0x924));
  local_b0 = (float *)(local_d0);
  FUN_000e9c78((uint *)(&uStack_cc),(int *)((int *)&local_c4),(undefined4 *)(&local_d0),(float *)(&local_c8));
  pfVar1 = (float *)((float *)(param_1 + 0x8ac));
  pfVar2 = (float *)((float *)(param_1 + 0x928));
  pfVar3 = (float *)(local_b0 + 1);
  fVar6 = (*(float *)(param_1 + 0x8a8) - *(float *)(param_1 + 0x924)) * *local_b0;
  do {
    fVar7 = *pfVar1;
    pfVar1 = (float *)(pfVar1 + 1);
    fVar4 = *pfVar2;
    pfVar2 = (float *)(pfVar2 + 1);
    fVar5 = *pfVar3;
    pfVar3 = (float *)(pfVar3 + 1);
    fVar6 = fVar6 + (fVar7 - fVar4) * fVar5;
  } while (local_b0 + 0x1e != pfVar3);
  *(float *)(param_1 + 0x920) = fVar6;
  return;
}

