
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000e9f14(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_c0;
  float local_bc [35];
  float *local_30;
  uint local_2c;
  float local_28;
  float *local_24;
  float *local_20;
  
  local_30 = (float *)(&local_c0);
  local_2c = param_1 + 0x2cf0;
  local_c0 = 0.0;
  local_bc[0] = 0.0;
  local_bc[1] = 0.0;
  local_bc[2] = 0.0;
  local_bc[3] = 0.0;
  local_bc[4] = 0.0;
  local_bc[5] = 0.0;
  local_bc[6] = 0.0;
  local_bc[7] = 0.0;
  local_bc[8] = 0.0;
  local_bc[9] = 0.0;
  local_bc[10] = 0.0;
  local_bc[0xb] = 0.0;
  local_bc[0xc] = 0.0;
  local_bc[0xd] = 0.0;
  local_bc[0xe] = 0.0;
  local_bc[0xf] = 0.0;
  local_bc[0x10] = 0.0;
  local_bc[0x11] = 0.0;
  local_bc[0x12] = 0.0;
  local_28 = 1.0;
  local_24 = (float *)((float *)(param_1 + 0x2600));
  local_20 = (float *)((float *)(param_1 + 0x2660));
  FUN_000e9d80((uint *)(&local_2c),(int *)((int *)&local_24),(undefined4 *)(&local_30),(float *)(&local_28));
  pfVar1 = (float *)((float *)(param_1 + 0x2604));
  pfVar2 = (float *)((float *)(param_1 + 0x2664));
  pfVar3 = (float *)(local_bc);
  local_c0 = (*(float *)(param_1 + 0x2600) - *(float *)(param_1 + 0x2660)) * local_c0;
  do {
    fVar6 = *pfVar1;
    pfVar1 = (float *)(pfVar1 + 1);
    fVar4 = *pfVar2;
    pfVar2 = (float *)(pfVar2 + 1);
    fVar5 = *pfVar3;
    pfVar3 = (float *)(pfVar3 + 1);
    local_c0 = local_c0 + (fVar6 - fVar4) * fVar5;
  } while (local_bc + 0x13 != pfVar3);
  *(float *)(param_1 + 0x2650) = local_c0;
  return;
}

