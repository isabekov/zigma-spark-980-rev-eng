
uint * FUN_0004ac64(uint *param_1)

{
  char *__src;
  uint __n;
  char *__s;
  size_t __n_00;
  uint *puVar1;
  uint local_40;
  uint local_3c;
  char *local_38;
  uint local_34;
  char local_30 [20];
  
  local_34 = 0xf;
  builtin_strncpy(local_30,"/mnt/hoslam/log",0x10);
  local_38 = (char *)(local_30);
  __s = (char *)(getenv("HOSLAM_LOG_DIR"));
  __n = local_34;
  __src = (char *)(local_38);
  if (__s == (char *)0x0) {
    puVar1 = (uint *)(param_1 + 2);
    *param_1 = (uint)puVar1;
    if (local_38 != (char *)-local_34 && local_38 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_40 = local_34;
    if (local_34 < 0x10) {
      if (local_34 == 1) {
        *(char *)(param_1 + 2) = *local_38;
      }
      else if (local_34 != 0) goto LAB_0004ad48;
    }
    else {
      puVar1 = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_40));
      *param_1 = (uint)puVar1;
      param_1[2] = local_40;
LAB_0004ad48:
      memcpy(puVar1,__src,__n);
      puVar1 = (uint *)((uint *)*param_1);
    }
    param_1[1] = local_40;
    *(undefined1 *)((int)puVar1 + local_40) = 0;
    goto LAB_0004acba;
  }
  puVar1 = (uint *)(param_1 + 2);
  *param_1 = (uint)puVar1;
  __n_00 = strlen(__s);
  local_3c = __n_00;
  if (__n_00 < 0x10) {
    if (__n_00 == 1) {
      *(char *)(param_1 + 2) = *__s;
    }
    else if (__n_00 != 0) goto LAB_0004acdc;
  }
  else {
    puVar1 = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_3c));
    *param_1 = (uint)puVar1;
    param_1[2] = local_3c;
LAB_0004acdc:
    memcpy(puVar1,__s,__n_00);
    puVar1 = (uint *)((uint *)*param_1);
  }
  param_1[1] = local_3c;
  *(undefined1 *)((int)puVar1 + local_3c) = 0;
LAB_0004acba:
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return (uint *)(param_1);
}

