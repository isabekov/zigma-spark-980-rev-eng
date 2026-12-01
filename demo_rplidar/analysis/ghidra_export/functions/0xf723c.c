
undefined4 * FUN_000f723c(undefined4 *param_1,undefined4 *param_2)

{
  uint __n;
  undefined4 *__dest;
  undefined1 *__src;
  uint local_1c [2];
  
  __dest = (undefined4 *)(param_1 + 3);
  __n = param_2[1];
  *param_1 = &PTR_TextData_vf00_1_00462388;
  param_1[1] = __dest;
  __src = (undefined1 *)((undefined1 *)*param_2);
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(param_1 + 3) = *__src;
      goto LAB_000f727c;
    }
    if (__n == 0) goto LAB_000f727c;
  }
  else {
    __dest = (undefined4 *)((undefined4 *)std____cxx11__string___M_create(param_1 + 1,(uint)local_1c));
    param_1[1] = __dest;
    param_1[3] = local_1c[0];
  }
  memcpy(__dest,__src,__n);
  __dest = (undefined4 *)((undefined4 *)param_1[1]);
  __n = local_1c[0];
LAB_000f727c:
  param_1[2] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return (undefined4 *)(param_1);
}

