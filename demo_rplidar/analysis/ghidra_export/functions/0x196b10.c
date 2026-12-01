
uint * FUN_00196b10(uint *param_1,int param_2)

{
  uint *__dest;
  uint __n;
  undefined1 *__src;
  uint local_14;
  
  __dest = (uint *)(param_1 + 2);
  __n = *(uint *)(param_2 + 8);
  *param_1 = (uint)__dest;
  __src = (undefined1 *)(*(undefined1 **)(param_2 + 4));
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_14 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(param_1 + 2) = *__src;
      goto LAB_00196b46;
    }
    if (__n == 0) goto LAB_00196b46;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_14));
    *param_1 = (uint)__dest;
    param_1[2] = local_14;
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)((uint *)*param_1);
  __n = local_14;
LAB_00196b46:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return (uint *)(param_1);
}

