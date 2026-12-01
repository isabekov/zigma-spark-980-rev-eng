
uint * FUN_0017d124(uint *param_1,char *param_2)

{
  size_t __n;
  uint *__dest;
  uint local_1c [2];
  
  __dest = (uint *)(param_1 + 2);
  *param_1 = (uint)__dest;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_2);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = *param_2;
      goto LAB_0017d148;
    }
    if (__n == 0) goto LAB_0017d148;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)local_1c));
    *param_1 = (uint)__dest;
    param_1[2] = local_1c[0];
  }
  memcpy(__dest,param_2,__n);
  __dest = (uint *)((uint *)*param_1);
  __n = local_1c[0];
LAB_0017d148:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return (uint *)(param_1);
}

