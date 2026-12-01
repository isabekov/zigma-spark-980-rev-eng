
uint * FUN_000493b0(uint *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                   undefined1 param_5)

{
  int iVar1;
  uint __n;
  uint *__dest;
  undefined1 auStack_a8 [128];
  uint local_24 [2];
  
  iVar1 = -(param_3 + 0xeU & 0xfffffff8);
  __n = (*(code *)param_2)(auStack_a8 + iVar1 + 0x80,param_3,param_4,&param_5);
  __dest = (uint *)(param_1 + 2);
  local_24[0] = __n;
  *param_1 = (uint)__dest;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(param_1 + 2) = auStack_a8[iVar1 + 0x80];
      goto LAB_000493f4;
    }
    if (__n == 0) goto LAB_000493f4;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)local_24));
    *param_1 = (uint)__dest;
    param_1[2] = local_24[0];
  }
  memcpy(__dest,auStack_a8 + iVar1 + 0x80,__n);
  __dest = (uint *)((uint *)*param_1);
  __n = local_24[0];
LAB_000493f4:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return (uint *)(param_1);
}

