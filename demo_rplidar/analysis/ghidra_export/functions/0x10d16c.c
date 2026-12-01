
bool FUN_0010d16c(undefined4 param_1,int *param_2,int *param_3)

{
  uint __n;
  void *pvVar1;
  float fVar2;
  void *local_24;
  void *local_20;
  void *local_1c;
  
  local_24 = (void *)((void *)0x0);
  local_20 = (void *)((void *)0x0);
  __n = *param_2 * 8;
  local_1c = (void *)((void *)0x0);
  if (__n == 0) {
    local_24 = (void *)((void *)0x0);
  }
  else {
    if (0x1fffffff < (uint)((int)__n >> 3)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_24 = (void *)(operator_new(__n));
  }
  pvVar1 = (void *)((void *)((int)local_24 + __n));
  local_1c = (void *)(pvVar1);
  if ((int)__n >> 3 != 0) {
    memcpy(local_24,param_2 + 1,__n);
  }
  local_20 = (void *)(pvVar1);
  fVar2 = FUN_0010cdd4((int *)((int *)&local_24),(int *)(param_3));
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return 0.0 < fVar2;
}

