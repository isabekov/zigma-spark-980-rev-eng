
void FUN_001faad8(undefined4 param_1,uint *param_2)

{
  ulonglong uVar1;
  undefined2 local_1c [2];
  uint local_18;
  uint local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  int local_c;
  
  if (((*param_2 & 0x10) != 0) && (BITCAST(float, param_2[1]) < 0.0)) {
    *param_2 = *param_2 & 0xffffffef;
  }
  uVar1 = FUN_001e9c92();
  local_c = (int)uVar1;
  if (0x31 < (uint)(local_c - DAT_004d6700)) {
    local_1c[0] = (undefined2)*param_2;
    local_18 = param_2[1];
    local_14 = param_2[2];
    local_10 = (undefined1)param_2[3];
    local_f = (undefined1)param_2[4];
    local_e = (*param_2 & 0x800) != 0;
    FUN_001ea330((undefined4)(local_1c));
    DAT_004d6700 = local_c;
  }
  return;
}

