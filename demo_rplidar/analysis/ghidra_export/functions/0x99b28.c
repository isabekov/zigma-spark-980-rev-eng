
undefined4 * FUN_00099b28(undefined4 *param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  double local_58;
  double local_50;
  float *local_48;
  float *local_44;
  float *local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_48 = (float *)((float *)0x0);
  local_44 = (float *)((float *)0x0);
  local_40 = (float *)((float *)0x0);
  pfVar1 = (float *)(operator_new(0x10e0));
  if (local_48 != (float *)0x0) {
    operator_delete(local_48);
  }
  pfVar3 = (float *)(pfVar1 + 0x438);
  iVar2 = 0x59;
  dVar4 = 6.123233995736766e-17;
  dVar5 = 1.0;
  local_48 = (float *)(pfVar1);
  local_44 = (float *)(pfVar1);
  local_40 = (float *)(pfVar3);
  while( true ) {
    local_3c = *param_2;
    param_2 = (float *)(param_2 + 1);
    local_38 = (float)(dVar4 * (double)local_3c);
    local_34 = (float)(dVar5 * (double)local_3c);
    if (pfVar1 == pfVar3) {
      FUN_00099a84((int *)((int *)&local_48),(undefined4 *)(&local_3c));
      pfVar1 = (float *)(local_44);
      pfVar3 = (float *)(local_40);
    }
    else {
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_3c;
        pfVar1[1] = local_38;
        pfVar1[2] = local_34;
      }
      pfVar1 = (float *)(pfVar1 + 3);
    }
    if (iVar2 == -0x10e) break;
    dVar4 = BITCAST(double, VCVT_S32_TO_F64(iVar2,(byte)(in_fpscr >> 0x16) & 3));
    iVar2 = iVar2 + -1;
    local_44 = (float *)(pfVar1);
    sincos((dVar4 * 3.141592653589793) / 180.0,&local_50,&local_58);
    dVar4 = local_58;
    dVar5 = local_50;
  }
  *param_1 = local_48;
  param_1[1] = pfVar1;
  param_1[2] = pfVar3;
  return (undefined4 *)(param_1);
}

