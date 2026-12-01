
uint * FUN_0004bb40(uint *param_1,char *param_2,undefined4 *param_3)

{
  char *__s;
  size_t __n;
  undefined1 *__src;
  uint *puVar1;
  uint __n_00;
  uint local_1c [2];
  
  __s = (char *)(getenv(param_2));
  if (__s == (char *)0x0) {
    puVar1 = (uint *)(param_1 + 2);
    __n_00 = param_3[1];
    *param_1 = (uint)puVar1;
    __src = (undefined1 *)((undefined1 *)*param_3);
    if (__src != (undefined1 *)-__n_00 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_1c[0] = __n_00;
    if (__n_00 < 0x10) {
      if (__n_00 == 1) {
        *(undefined1 *)(param_1 + 2) = *__src;
        goto LAB_0004bbcc;
      }
      if (__n_00 == 0) goto LAB_0004bbcc;
    }
    else {
      puVar1 = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)local_1c));
      *param_1 = (uint)puVar1;
      param_1[2] = local_1c[0];
    }
    memcpy(puVar1,__src,__n_00);
    puVar1 = (uint *)((uint *)*param_1);
    __n_00 = local_1c[0];
LAB_0004bbcc:
    param_1[1] = __n_00;
    *(undefined1 *)((int)puVar1 + __n_00) = 0;
    return (uint *)(param_1);
  }
  puVar1 = (uint *)(param_1 + 2);
  *param_1 = (uint)puVar1;
  __n = strlen(__s);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = *__s;
      goto LAB_0004bb6c;
    }
    if (__n == 0) goto LAB_0004bb6c;
  }
  else {
    puVar1 = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)local_1c));
    *param_1 = (uint)puVar1;
    param_1[2] = local_1c[0];
  }
  memcpy(puVar1,__s,__n);
  puVar1 = (uint *)((uint *)*param_1);
  __n = local_1c[0];
LAB_0004bb6c:
  param_1[1] = __n;
  *(undefined1 *)((int)puVar1 + __n) = 0;
  return (uint *)(param_1);
}

