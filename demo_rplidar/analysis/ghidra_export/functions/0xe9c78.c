
void FUN_000e9c78(uint *param_1,int *param_2,undefined4 *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  uint local_a0 [2];
  float *local_98;
  undefined4 local_94;
  float local_90 [30];
  float fStack_18;
  
  local_98 = (float *)(local_90);
  local_a0[0] = *param_1;
  pfVar3 = (float *)((float *)*param_2);
  pfVar1 = (float *)((float *)param_2[1]);
  pfVar2 = (float *)(local_98);
  do {
    fVar5 = *pfVar3;
    pfVar3 = (float *)(pfVar3 + 1);
    fVar4 = *pfVar1;
    pfVar1 = (float *)(pfVar1 + 1);
    *pfVar2 = fVar5 - fVar4;
    pfVar2 = (float *)(pfVar2 + 1);
  } while (pfVar2 != &fStack_18);
  local_a0[1] = 0x1e;
  local_94 = 1;
  FUN_000e97f4(*param_4,(uint)(0x1e),(int)(0x1e),(uint *)(local_a0),(uint *)((uint *)&local_98),(float *)((float *)*param_3),(int)(1));
  return;
}

