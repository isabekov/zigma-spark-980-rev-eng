
void FUN_001e2df4(float param_1,float param_2,short *param_3,short param_4)

{
  bool bVar1;
  float fVar2;
  short local_a;
  
  fVar2 = FUN_00029504(param_1,param_2);
  (*(float *)&DAT_004d42a4) = (*(float *)&DAT_004d42a4) + fVar2;
  if ((*(float *)&DAT_004d42a4) <= 0.09) {
    if ((*(float *)&DAT_004d42a4) < -0.09) {
      (*(float *)&DAT_004d42a4) = -0.09;
    }
  }
  else {
    (*(float *)&DAT_004d42a4) = 0.09;
  }
  local_a = (short)(int)(fVar2 * 190.98593 - (*(float *)&DAT_004d42a4) * 0.0);
  if ((int)local_a * (int)param_4 < 1) {
    local_a = local_a + param_4;
    if (param_4 < 1) {
      bVar1 = 0 < local_a;
    }
    else {
      bVar1 = SUB21((ushort)local_a >> 0xf,0);
    }
    if (bVar1 != false) {
      local_a = 0;
    }
    param_3[1] = local_a;
    *param_3 = param_4;
  }
  else {
    local_a = param_4 - local_a;
    if (param_4 < 1) {
      bVar1 = 0 < local_a;
    }
    else {
      bVar1 = SUB21((ushort)local_a >> 0xf,0);
    }
    if (bVar1 != false) {
      local_a = 0;
    }
    *param_3 = local_a;
    param_3[1] = param_4;
  }
  return;
}

