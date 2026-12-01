
undefined4 FUN_001dd338(int param_1)

{
  undefined4 *puVar1;
  uint in_fpscr;
  undefined4 local_20;
  
  puVar1 = (undefined4 *)((undefined4 *)FUN_001dd0e4());
  local_20 = *puVar1;
  VCVT_S32_TO_F32(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if ((param_1 != 0) && (param_1 != 2)) {
    if (param_1 == 1) {
      local_20 = DAT_004d3b58;
    }
    else {
      local_20 = DAT_004d3b50;
    }
  }
  return local_20;
}

