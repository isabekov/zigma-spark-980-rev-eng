
bool FUN_001e731c(float param_1,float *param_2,float *param_3)

{
  bool bVar1;
  float fVar2;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_001f18d4((float *)(&local_1c));
  local_c = FUN_001fb9d0((float *)(&local_1c),(float *)(param_2));
  bVar1 = local_c < param_1;
  if (bVar1) {
    local_10 = atan2f(param_2[1] - local_18,*param_2 - local_1c);
    fVar2 = FUN_00029504(local_10,local_14);
    *param_3 = fVar2;
  }
  return bVar1;
}

