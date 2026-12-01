
uint sys_shell(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char acStack_118 [255];
  undefined1 local_19;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_118,0x100,param_1,&uStack_c);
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

