
int * FUN_0010a2d4(int *param_1,int param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_2c8;
  int local_2b4;
  void *local_2b0;
  void *local_2ac;
  int local_2a8;
  undefined1 auStack_2a4 [256];
  int local_1a4;
  int local_1a0;
  undefined4 local_19c;
  undefined1 local_198;
  undefined1 auStack_12c [264];
  
  iVar3 = 0;
  iVar1 = *(int *)(param_2 + 0x44);
  local_2b4 = 0;
  local_2b0 = (void *)((void *)0x0);
  local_2ac = (void *)((void *)0x0);
  if (*(int *)(param_2 + 0x48) - iVar1 < 0x104) {
    local_2b4 = 0;
    local_2c8 = (void *)((void *)0x0);
    local_2b0 = (void *)((void *)0x0);
  }
  else {
    local_2c8 = (void *)((void *)0x0);
    iVar2 = 0;
    do {
      __dest = (void *)(local_2b0);
      local_2a8 = *(int *)(iVar1 + iVar3);
      memcpy(auStack_2a4,(void *)(iVar1 + iVar3 + 4),local_2a8 << 3);
      memset(&local_1a4,0,0x17c);
      local_19c = 0x10001;
      if (iVar2 < *(int *)(param_2 + 0x60) - *(int *)(param_2 + 0x5c)) {
        local_198 = *(undefined1 *)(*(int *)(param_2 + 0x5c) + iVar2);
      }
      else {
        local_198 = 0xff;
      }
      local_1a4 = iVar2;
      local_1a0 = iVar2;
      memcpy(auStack_12c,&local_2a8,0x104);
      if (__dest == local_2c8) {
        FUN_0010a088((int *)(&local_2b4),(void *)(&local_1a4));
        local_2c8 = (void *)(local_2ac);
      }
      else {
        if (__dest != (void *)0x0) {
          memcpy(__dest,&local_1a4,0x17c);
        }
        local_2b0 = (void *)((void *)((int)__dest + 0x17c));
      }
      iVar1 = *(int *)(param_2 + 0x44);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x104;
    } while (iVar2 < (*(int *)(param_2 + 0x48) - iVar1 >> 2) * -0x3f03f03f);
  }
  *param_1 = local_2b4;
  param_1[1] = (int)local_2b0;
  param_1[2] = (int)local_2c8;
  return (int *)(param_1);
}

