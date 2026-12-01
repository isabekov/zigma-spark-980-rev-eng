
undefined4 FUN_001f37e4(float param_1)

{
  undefined4 local_c;
  
  local_c = 0x200000;
  if ((-0.43633232 <= param_1) || (param_1 < -1.5707964)) {
    if ((param_1 <= 1.5707964) && (0.43633232 < param_1)) {
      return 0x80000;
    }
    if ((param_1 <= 0.43633232) && (-0.43633232 <= param_1)) {
      local_c = 0x200000;
    }
  }
  else {
    local_c = 0x100000;
  }
  return local_c;
}

