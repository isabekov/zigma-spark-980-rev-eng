
int sys_shell(char *fmt,...)

{
  uint uVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  char acStack_118 [255];
  undefined1 local_19;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  vsnprintf(acStack_118,0x100,fmt,&uStack_c);
  local_19 = 0;
  uVar1 = sys_system(acStack_118);
  if (uVar1 != 0xffffffff) {
    if ((uVar1 & 0x7f) == 0) {
      uVar1 = (uVar1 & 0xffff) >> 8;
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

