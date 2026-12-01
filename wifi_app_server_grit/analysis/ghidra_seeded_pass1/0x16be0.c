
int sys_get_random(uint param_1,uint param_2)

{
  FILE *__stream;
  int extraout_r1;
  int local_14;
  
  local_14 = 0;
  if ((param_2 < param_1) || (__stream = fopen("/dev/urandom","r"), __stream == (FILE *)0x0)) {
    local_14 = 0;
  }
  else {
    fread(&local_14,4,1,__stream);
    fclose(__stream);
    if (param_2 != param_1) {
      FUN_00026c94(local_14,(param_2 - param_1) + 1);
      local_14 = extraout_r1 + param_1;
    }
  }
  return local_14;
}

