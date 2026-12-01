
uint sys_get_random(uint param_1,uint param_2)

{
  FILE *__stream;
  ulonglong uVar1;
  uint local_14;
  
  local_14 = 0;
  if ((param_2 < param_1) || (__stream = fopen("/dev/urandom","r"), __stream == (FILE *)0x0)) {
    local_14 = 0;
  }
  else {
    fread(&local_14,4,1,__stream);
    fclose(__stream);
    if (param_2 != param_1) {
      uVar1 = __aeabi_uidivmod(local_14,(param_2 - param_1) + 1);
      local_14 = (int)(uVar1 >> 0x20) + param_1;
    }
  }
  return local_14;
}

