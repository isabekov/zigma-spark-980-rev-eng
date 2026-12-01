
uint * FUN_0004abf0(uint *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                   undefined1 param_5)

{
  uint __n;
  uint *__dest;
  char local_38 [24];
  uint local_1c;
  
  __n = vsnprintf(local_38,0x10,param_4,&param_5);
  __dest = (uint *)(param_1 + 2);
  *param_1 = (uint)__dest;
  local_1c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = local_38[0];
      goto LAB_0004ac26;
    }
    if (__n == 0) goto LAB_0004ac26;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_1c));
    *param_1 = (uint)__dest;
    param_1[2] = local_1c;
  }
  memcpy(__dest,local_38,__n);
  __dest = (uint *)((uint *)*param_1);
  __n = local_1c;
LAB_0004ac26:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return (uint *)(param_1);
}

