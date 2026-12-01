
uint * FUN_0004b6cc(uint *param_1)

{
  char *pcVar1;
  char *__s;
  char *pcVar2;
  char **ppcVar3;
  uint *__dest;
  char *local_58;
  char *local_54;
  char **local_50;
  char *local_4c;
  char *local_48 [4];
  char *local_38;
  char *local_34;
  char local_30 [16];
  
  builtin_strncpy(local_30,"/mnt/hoslam/log",0x10);
  local_34 = (char *)((char *)0xf);
  local_38 = (char *)(local_30);
  __s = (char *)(getenv("HOSLAM_LOG_DIR"));
  pcVar2 = (char *)(local_34);
  pcVar1 = (char *)(local_38);
  if (__s == (char *)0x0) {
    ppcVar3 = (char **)(local_48);
    local_50 = (char **)(ppcVar3);
    if (local_38 != (char *)-(int)local_34 && local_38 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_58 = (char *)(local_34);
    if (local_34 < (char *)0x10) {
      if (local_34 == (char *)0x1) {
        local_48[0] = (char *)((char *)CONCAT31(local_48[0]._1_3_,*local_38));
        goto LAB_0004b724;
      }
      if (local_34 == (char *)0x0) goto LAB_0004b722;
    }
    else {
      local_50 = (char **)((char **)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_58));
      local_48[0] = (char *)(local_58);
    }
    memcpy(local_50,pcVar1,(size_t)pcVar2);
    ppcVar3 = (char **)(local_50);
    pcVar2 = (char *)(local_58);
  }
  else {
    ppcVar3 = (char **)(local_48);
    local_50 = (char **)(ppcVar3);
    pcVar2 = (char *)((char *)strlen(__s));
    local_54 = (char *)(pcVar2);
    if (pcVar2 < (char *)0x10) {
      if (pcVar2 == (char *)0x1) {
        local_48[0] = (char *)((char *)CONCAT31(local_48[0]._1_3_,*__s));
      }
      else {
        if (pcVar2 != (char *)0x0) {
          goto LAB_0004b7c4;
        }
LAB_0004b722:
        ppcVar3 = (char **)(local_48);
      }
    }
    else {
      ppcVar3 = (char **)((char **)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_54));
      local_48[0] = (char *)(local_54);
      local_50 = (char **)(ppcVar3);
LAB_0004b7c4:
      memcpy(ppcVar3,__s,(size_t)pcVar2);
      ppcVar3 = (char **)(local_50);
      pcVar2 = (char *)(local_54);
    }
  }
LAB_0004b724:
  *(char *)((int)ppcVar3 + (int)pcVar2) = '\0';
  local_4c = (char *)(pcVar2);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  pcVar1 = (char *)(local_4c);
  ppcVar3 = (char **)(local_50);
  __dest = (uint *)(param_1 + 2);
  *param_1 = (uint)__dest;
  if (local_50 != (char **)-(int)local_4c && local_50 == (char **)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_38 = (char *)(local_4c);
  if (local_4c < (char *)0x10) {
    if (local_4c == (char *)0x1) {
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)local_50;
      goto LAB_0004b768;
    }
    if (local_4c == (char *)0x0) goto LAB_0004b768;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_38));
    *param_1 = (uint)__dest;
    param_1[2] = (uint)local_38;
  }
  memcpy(__dest,ppcVar3,(size_t)pcVar1);
  __dest = (uint *)((uint *)*param_1);
LAB_0004b768:
  param_1[1] = (uint)local_38;
  *(char *)((int)__dest + (int)local_38) = '\0';
  if (0x7fffffff - param_1[1] < 0x15) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)param_1,0x3ce7b0);
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return (uint *)(param_1);
}

