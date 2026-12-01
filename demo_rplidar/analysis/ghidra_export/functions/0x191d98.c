
uint * FUN_00191d98(uint *param_1,undefined4 *param_2)

{
  uint *__dest;
  uint __n;
  undefined1 *__src;
  uint local_1c [2];
  
  __dest = (uint *)(param_1 + 2);
  __src = (undefined1 *)((undefined1 *)*param_2);
  __n = param_2[1];
  *param_1 = (uint)__dest;
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(param_1 + 2) = *__src;
      goto LAB_00191dce;
    }
    if (__n == 0) goto LAB_00191dce;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)local_1c));
    *param_1 = (uint)__dest;
    param_1[2] = local_1c[0];
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)((uint *)*param_1);
LAB_00191dce:
  param_1[1] = local_1c[0];
  *(undefined1 *)((int)__dest + local_1c[0]) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  libbacktrace_libstdcxx_3c83d4((int *)((int *)param_1));
  return (uint *)(param_1);
}

