
void FUN_000639d0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 param_7)

{
  void *__dest;
  uint __n;
  int iVar1;
  uint uVar2;
  void *__src;
  undefined1 local_2d;
  void *local_2c;
  void *local_28;
  int local_24;
  
  __src = (void *)((void *)*param_3);
  local_2c = (void *)((void *)0x0);
  local_28 = (void *)((void *)0x0);
  uVar2 = param_3[1] - (int)__src;
  local_24 = 0;
  if ((int)uVar2 >> 2 == 0) {
    iVar1 = 0;
    __dest = (void *)((void *)0x0);
    __n = uVar2;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar2 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(uVar2));
    __src = (void *)((void *)*param_3);
    __n = param_3[1] - (int)__src;
    iVar1 = (int)__n >> 2;
  }
  local_24 = uVar2 + (int)__dest;
  local_2c = (void *)(__dest);
  if (iVar1 != 0) {
    local_28 = (void *)(__dest);
    memcpy(__dest,__src,__n);
  }
  local_28 = (void *)((void *)((int)__dest + __n));
  local_2d = param_7;
  if (*(int *)(param_1 + 0xff4) == 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
  (**(code **)(param_1 + 0xff8))
            (param_1 + 0xfec,param_2,&local_2c,param_4,param_5,param_6,&local_2d);
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  return;
}

