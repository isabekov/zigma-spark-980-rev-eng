
uint FUN_001e9598(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x200) {
    uVar1 = __aeabi_uidiv(0x200,param_1);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

