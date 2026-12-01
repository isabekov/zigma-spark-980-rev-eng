
uint FUN_0004c884(void)

{
  undefined1 *__src;
  char *__s;
  size_t __n;
  int iVar1;
  size_t *__dest;
  uint uVar2;
  size_t local_58;
  size_t local_54;
  size_t *local_50;
  size_t local_4c;
  size_t local_48 [4];
  undefined1 *local_38;
  uint local_34;
  undefined1 local_30 [20];
  
  if (DAT_0048f014 != 0) {
    return DAT_0048f014;
  }
  local_34 = DAT_0048f014;
  local_30[0] = 0;
  local_38 = (undefined1 *)(local_30);
  __s = (char *)(getenv("BOARD_MODEL"));
  uVar2 = local_34;
  __src = (undefined1 *)(local_38);
  if (__s == (char *)0x0) {
    local_50 = (size_t *)(local_48);
    if (local_38 != (undefined1 *)-local_34 && local_38 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_58 = local_34;
    if (local_34 < 0x10) {
      if (local_34 == 1) {
        local_48[0] = CONCAT31(local_48[0]._1_3_,*local_38);
      }
      else if (local_34 != 0) goto LAB_0004c9d2;
    }
    else {
      local_50 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_58));
      local_48[0] = local_58;
LAB_0004c9d2:
      memcpy(local_50,__src,uVar2);
    }
    *(undefined1 *)((int)local_50 + local_58) = 0;
    local_4c = local_58;
    goto LAB_0004c8d8;
  }
  __dest = (size_t *)(local_48);
  local_50 = (size_t *)(__dest);
  __n = strlen(__s);
  local_54 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*__s);
    }
    else if (__n != 0) {
      goto LAB_0004c932;
    }
  }
  else {
    __dest = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_54));
    local_48[0] = local_54;
    local_50 = (size_t *)(__dest);
LAB_0004c932:
    memcpy(__dest,__s,__n);
    __dest = (size_t *)(local_50);
  }
  *(undefined1 *)((int)__dest + local_54) = 0;
  local_4c = local_54;
LAB_0004c8d8:
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  iVar1 = std____cxx11__string__find((char *)&local_50,0x3ce560,0);
  if (iVar1 == -1) {
    iVar1 = std____cxx11__string__find((char *)&local_50,0x3ce564,0);
    if (iVar1 == -1) {
      iVar1 = std____cxx11__string__find((char *)&local_50,0x3ce568,0);
      if ((iVar1 == -1) &&
         (iVar1 = std____cxx11__string__find((char *)&local_50,0x3ce570,0), iVar1 == -1)) {
        uVar2 = 1;
        DAT_0048f014 = 1;
      }
      else {
        uVar2 = 2;
        DAT_0048f014 = 2;
      }
    }
    else {
      uVar2 = 3;
      DAT_0048f014 = 3;
    }
  }
  else {
    uVar2 = 4;
    DAT_0048f014 = 4;
  }
  if (local_50 == local_48) {
    return uVar2;
  }
  operator_delete(local_50);
  return DAT_0048f014;
}

