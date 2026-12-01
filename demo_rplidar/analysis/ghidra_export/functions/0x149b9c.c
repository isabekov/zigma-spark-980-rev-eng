
uint * FUN_00149b9c(uint *param_1,undefined4 param_2,size_t param_3,char *param_4,undefined1 param_5
                   )

{
  int iVar1;
  uint __n;
  uint *__dest;
  char acStack_a0 [128];
  uint local_1c;
  
  iVar1 = -(param_3 + 0xe & 0xfffffff8);
  __n = vsnprintf(acStack_a0 + iVar1 + 0x80,param_3,param_4,&param_5);
  __dest = (uint *)(param_1 + 2);
  local_1c = __n;
  *param_1 = (uint)__dest;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = acStack_a0[iVar1 + 0x80];
      goto LAB_00149bdc;
    }
    if (__n == 0) goto LAB_00149bdc;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_1c));
    *param_1 = (uint)__dest;
    param_1[2] = local_1c;
  }
  memcpy(__dest,acStack_a0 + iVar1 + 0x80,__n);
  __dest = (uint *)((uint *)*param_1);
  __n = local_1c;
LAB_00149bdc:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return (uint *)(param_1);
}

