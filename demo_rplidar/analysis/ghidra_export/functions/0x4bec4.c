
uint * FUN_0004bec4(uint *param_1)

{
  tm *__tp;
  size_t __n;
  uint *__dest;
  time_t tStack_70;
  uint local_6c;
  char local_68 [84];
  
  __dest = (uint *)(param_1 + 2);
  time(&tStack_70);
  __tp = (tm *)(localtime(&tStack_70));
  strftime(local_68,0x50,"%Y%m%d-%H%M%S",__tp);
  *param_1 = (uint)__dest;
  __n = strlen(local_68);
  local_6c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = local_68[0];
      goto LAB_0004bf00;
    }
    if (__n == 0) goto LAB_0004bf00;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_6c));
    *param_1 = (uint)__dest;
    param_1[2] = local_6c;
  }
  memcpy(__dest,local_68,__n);
  __dest = (uint *)((uint *)*param_1);
  __n = local_6c;
LAB_0004bf00:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return (uint *)(param_1);
}

