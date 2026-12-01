
uint * FUN_0004bda4(uint *param_1)

{
  char *__s;
  size_t __n;
  uint *__dest;
  uint local_1c [2];
  
  __s = (char *)(getenv("HOSLAM_LIDAR_MODEL"));
  if (__s == (char *)0x0) {
    __dest = (uint *)(param_1 + 2);
    __n = 8;
    *param_1 = (uint)__dest;
    local_1c[0] = 8;
    __s = (char *)("camsense");
  }
  else {
    __dest = (uint *)(param_1 + 2);
    *param_1 = (uint)__dest;
    __n = strlen(__s);
    local_1c[0] = __n;
    if (__n < 0x10) {
      if (__n == 1) {
        *(char *)(param_1 + 2) = *__s;
        goto LAB_0004bdce;
      }
      if (__n == 0) goto LAB_0004bdce;
    }
    else {
      __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)local_1c));
      *param_1 = (uint)__dest;
      param_1[2] = local_1c[0];
    }
  }
  memcpy(__dest,__s,__n);
  __dest = (uint *)((uint *)*param_1);
  __n = local_1c[0];
LAB_0004bdce:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return (uint *)(param_1);
}

