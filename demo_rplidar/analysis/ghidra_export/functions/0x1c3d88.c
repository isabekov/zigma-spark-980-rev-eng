
bool FUN_001c3d88(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  void *__src;
  int iVar3;
  uint __n;
  int *piVar4;
  uint uVar5;
  int local_24 [2];
  void *local_1c;
  void *local_18;
  int local_14;
  
  __src = (void *)(*(void **)(param_1 + 0x10));
  local_1c = (void *)((void *)0x0);
  uVar5 = *(int *)(param_1 + 0x14) - (int)__src;
  local_18 = (void *)((void *)0x0);
  local_14 = 0;
  local_24[0] = param_2;
  if ((int)uVar5 >> 2 == 0) {
    iVar3 = 0;
    local_18 = (void *)((void *)0x0);
    __n = uVar5;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar5 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_18 = (void *)(operator_new(uVar5));
    __src = (void *)(*(void **)(param_1 + 0x10));
    __n = *(int *)(param_1 + 0x14) - (int)__src;
    iVar3 = (int)__n >> 2;
  }
  local_14 = uVar5 + (int)local_18;
  local_1c = (void *)(local_18);
  if (iVar3 != 0) {
    local_18 = (void *)(memmove(local_18,__src,__n));
  }
  local_18 = (void *)((void *)((int)local_18 + __n));
  bVar1 = FUN_001a3438((int *)((int *)&local_1c),(int)(local_24[0]));
  if (local_1c != (void *)0x0) {
    operator_delete(local_1c);
  }
  bVar2 = true;
  if (!bVar1) {
    piVar4 = (int *)(*(int **)(param_1 + 0x14));
    if (piVar4 != *(int **)(param_1 + 0x18)) {
      if (piVar4 != (int *)0x0) {
        *piVar4 = local_24[0];
      }
      *(int **)(param_1 + 0x14) = (int *)(piVar4 + 1);
      return false;
    }
    FUN_0004f1b8((int *)((int *)(param_1 + 0x10)),(undefined4 *)(local_24));
    bVar2 = bVar1;
  }
  return bVar2;
}

