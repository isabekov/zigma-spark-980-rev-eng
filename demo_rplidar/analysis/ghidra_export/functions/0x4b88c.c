
uint * FUN_0004b88c(uint *param_1)

{
  char *__s;
  size_t __n;
  undefined4 *puVar1;
  size_t *psVar2;
  uint *__dest;
  uint __n_00;
  undefined1 *__src;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];
  
  __s = (char *)(getenv("HOME"));
  local_30 = (size_t *)(local_28);
  if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_34 = __n;
  if (__n < 0x10) {
    psVar2 = (size_t *)(local_28);
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*__s);
    }
    else if (__n != 0) {
      goto LAB_0004b936;
    }
  }
  else {
    psVar2 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_30,(uint)&local_34));
    local_28[0] = local_34;
    local_30 = (size_t *)(psVar2);
LAB_0004b936:
    memcpy(psVar2,__s,__n);
    psVar2 = (size_t *)(local_30);
  }
  *(undefined1 *)((int)psVar2 + local_34) = 0;
  local_2c = local_34;
  if (0x7fffffff - local_34 < 10) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_30,0x3ce6f0));
  __dest = (uint *)(param_1 + 2);
  __n_00 = puVar1[1];
  *param_1 = (uint)__dest;
  __src = (undefined1 *)((undefined1 *)*puVar1);
  if (__src != (undefined1 *)-__n_00 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_34 = __n_00;
  if (__n_00 < 0x10) {
    if (__n_00 == 1) {
      *(undefined1 *)(param_1 + 2) = *__src;
      goto LAB_0004b90e;
    }
    if (__n_00 == 0) goto LAB_0004b90e;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_34));
    *param_1 = (uint)__dest;
    param_1[2] = local_34;
  }
  memcpy(__dest,__src,__n_00);
  __dest = (uint *)((uint *)*param_1);
LAB_0004b90e:
  param_1[1] = local_34;
  *(undefined1 *)((int)__dest + local_34) = 0;
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return (uint *)(param_1);
}

