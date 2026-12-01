
int FUN_001db6b0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int local_24;
  int local_20;
  float local_1c;
  
  local_1c = 0.0;
  local_20 = -1;
  for (local_24 = 0; local_24 < (*(int *)&DAT_004d39d8); local_24 = local_24 + 1) {
    fVar1 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f4 + local_24 * 0xc)));
    fVar2 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + local_24 * 0xc)));
    fVar3 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + local_24 * 0xc)));
    fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + local_24 * 0xc)));
    fVar1 = FUN_001d832c(fVar1,fVar2,fVar3,fVar4,*param_1,param_1[1]);
    if ((local_20 < 0) || (fVar1 < local_1c)) {
      local_20 = local_24;
      local_1c = fVar1;
    }
  }
  return local_20;
}

