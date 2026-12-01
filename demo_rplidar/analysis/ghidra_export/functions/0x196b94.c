
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00196b94(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 *__src;
  size_t sVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  code *pcVar8;
  uint local_148;
  uint local_144;
  uint *local_140;
  uint local_13c;
  uint local_138 [4];
  uint *local_128;
  uint local_124;
  uint local_120 [4];
  uint *local_110;
  uint local_10c;
  uint local_108 [4];
  code *local_f8 [2];
  code *local_f0 [4];
  uint local_e0;
  undefined1 *local_dc;
  uint local_d8;
  undefined4 local_d4;
  locale alStack_d0 [4];
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [16];
  code *local_b0 [28];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  *param_1 = &DAT_00462698;
  param_1[2] = 0;
  param_1[1] = param_1 + 3;
  *(undefined1 *)(param_1 + 3) = 0;
  std__ios_base__ios_base((ios_base *)local_b0);
  pcVar6 = (undefined1 *)(pthread_mutexattr_destroy);
  local_3c = 0;
  local_40 = 0;
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  local_f8[0] = (undefined1 *)(pthread_mutexattr_destroy);
  *(undefined4 *)((int)local_f8 + *(int *)(pthread_mutexattr_destroy + -0xc)) = __throw_bad_alloc;
  local_f8[1] = (undefined1 *)((code *)0x0);
  std__ios__init((streambuf *)((int)local_f8 + *(int *)(pcVar6 + -0xc)));
  local_f0[0] = (undefined1 *)((*(undefined1 **)&_M_insert_long_long));
  iVar3 = *(int *)((*(undefined1 **)&_M_insert_long_long) + -0xc);
  *(undefined4 *)((ostream *)local_f0 + iVar3) = __throw_bad_function_call;
  std__ios__init((streambuf *)((ostream *)local_f0 + iVar3));
  *(undefined4 *)((int)local_f8 + *(int *)(clock + -0xc)) = strncmp;
  local_f8[0] = (undefined1 *)(sincosf);
  local_b0[0] = (undefined1 *)(tcsetattr);
  local_f0[0] = (undefined1 *)(std__streambuf__underflow);
  local_f0[2] = (undefined1 *)((code *)0x0);
  local_f0[3] = (undefined1 *)((code *)0x0);
  local_e0 = 0;
  local_f0[1] = (undefined1 *)(link);
  local_dc = (undefined1 *)((undefined1 *)0x0);
  local_d8 = 0;
  local_d4 = 0;
  std__locale__locale(alStack_d0);
  local_c4 = 0;
  local_c0[0] = 0;
  local_f0[1] = (undefined1 *)(std__filebuf__xsgetn);
  local_cc = 0x18;
  local_c8 = (undefined1 *)(local_c0);
  std__ios__init((streambuf *)local_b0);
  std____ostream_insert_char_std__char_traits_char
            ((ostream *)local_f0,"PortNotOpenedException ",0x17);
  if (param_2 == (char *)0x0) {
    std__ios__clear((ostream *)local_f0 + *(int *)(local_f0[0] + -0xc),
                    *(uint *)((int)local_f0 + *(int *)(local_f0[0] + -0xc) + 0x14) | 1);
  }
  else {
    sVar2 = strlen(param_2);
    std____ostream_insert_char_std__char_traits_char((ostream *)local_f0,param_2,sVar2);
  }
  std____ostream_insert_char_std__char_traits_char((ostream *)local_f0," failed.",8);
  __src = (undefined1 *)(local_dc);
  local_13c = 0;
  local_138[0] = local_138[0] & 0xffffff00;
  local_140 = (uint *)(local_138);
  if (local_d8 == 0) {
    std____cxx11__string___M_assign((string *)&local_140);
  }
  else if (local_e0 < local_d8) {
    local_110 = (uint *)(local_108);
    if (local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar7 = local_d8 - (int)local_dc;
    local_148 = uVar7;
    if (uVar7 < 0x10) {
      if (uVar7 == 1) {
        local_108[0] = CONCAT31(local_108[0]._1_3_,*local_dc);
      }
      else if (uVar7 != 0) goto LAB_00196f24;
    }
    else {
      local_110 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_110,(uint)&local_148));
      local_108[0] = local_148;
LAB_00196f24:
      memcpy(local_110,__src,uVar7);
    }
    uVar7 = local_138[0];
    puVar4 = (uint *)(local_140);
    *(undefined1 *)((int)local_110 + local_148) = 0;
    if (local_110 == local_108) {
      local_10c = local_148;
      std____cxx11__string___M_assign((string *)&local_140);
    }
    else {
      local_13c = local_148;
      if (local_140 != local_138) {
        local_140 = (uint *)(local_110);
        local_138[0] = local_108[0];
        if (puVar4 != (uint *)0x0) {
          local_110 = (uint *)(puVar4);
          local_108[0] = uVar7;
          goto LAB_00196ece;
        }
      }
      local_138[0] = local_108[0];
      local_140 = (uint *)(local_110);
      local_110 = (uint *)(local_108);
    }
LAB_00196ece:
    local_10c = 0;
    *(undefined1 *)local_110 = 0;
    puVar4 = (uint *)(local_110);
    if (local_110 != local_108) goto LAB_00196dcc;
  }
  else {
    local_128 = (uint *)(local_120);
    if (local_e0 != 0 && local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar7 = local_e0 - (int)local_dc;
    local_144 = uVar7;
    if (uVar7 < 0x10) {
      if (uVar7 == 1) {
        local_120[0] = CONCAT31(local_120[0]._1_3_,*local_dc);
      }
      else if (uVar7 != 0) goto LAB_00196f06;
    }
    else {
      local_128 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_128,(uint)&local_144));
      local_120[0] = local_144;
LAB_00196f06:
      memcpy(local_128,__src,uVar7);
    }
    uVar7 = local_138[0];
    puVar4 = (uint *)(local_140);
    *(undefined1 *)((int)local_128 + local_144) = 0;
    if (local_128 == local_120) {
      local_124 = local_144;
      std____cxx11__string___M_assign((string *)&local_140);
    }
    else {
      local_13c = local_144;
      if (local_140 != local_138) {
        local_140 = (uint *)(local_128);
        local_138[0] = local_120[0];
        if (puVar4 != (uint *)0x0) {
          local_128 = (uint *)(puVar4);
          local_120[0] = uVar7;
          goto LAB_00196dbc;
        }
      }
      local_138[0] = local_120[0];
      local_140 = (uint *)(local_128);
      local_128 = (uint *)(local_120);
    }
LAB_00196dbc:
    local_124 = 0;
    *(undefined1 *)local_128 = 0;
    puVar4 = (uint *)(local_128);
    if (local_128 != local_120) {
LAB_00196dcc:
      operator_delete(puVar4);
    }
  }
  puVar4 = (uint *)((uint *)param_1[1]);
  if (local_140 == local_138) {
    std____cxx11__string___M_assign((string *)(param_1 + 1));
  }
  else {
    if (param_1 + 3 == puVar4) {
      param_1[1] = local_140;
      param_1[2] = local_13c;
      param_1[3] = local_138[0];
    }
    else {
      param_1[1] = local_140;
      param_1[2] = local_13c;
      uVar7 = param_1[3];
      param_1[3] = local_138[0];
      if (puVar4 != (uint *)0x0) {
        local_140 = (uint *)(puVar4);
        local_138[0] = uVar7;
        goto LAB_00196df6;
      }
    }
    local_140 = (uint *)(local_138);
  }
LAB_00196df6:
  local_13c = 0;
  *(undefined1 *)local_140 = 0;
  if (local_140 != local_138) {
    operator_delete(local_140);
  }
  local_b0[0] = (undefined1 *)(tcsetattr);
  local_f0[1] = (undefined1 *)(std__filebuf__xsgetn);
  local_f8[0] = (undefined1 *)(sincosf);
  local_f0[0] = (undefined1 *)(std__streambuf__underflow);
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  local_f0[1] = (undefined1 *)(link);
  std__locale___locale(alStack_d0);
  pcVar8 = (undefined1 *)((*(undefined1 **)&_M_insert_long_long));
  pcVar6 = (undefined1 *)(pthread_mutexattr_destroy);
  iVar3 = *(int *)((*(undefined1 **)&_M_insert_long_long) + -0xc);
  iVar5 = *(int *)(pthread_mutexattr_destroy + -0xc);
  *(undefined4 *)((int)local_f8 + *(int *)(clock + -0xc)) = strncmp;
  uVar1 = __throw_bad_alloc;
  local_f0[0] = (undefined1 *)(pcVar8);
  *(undefined4 *)((int)local_f0 + iVar3) = __throw_bad_function_call;
  local_f8[0] = (undefined1 *)(pcVar6);
  *(undefined4 *)((int)local_f8 + iVar5) = uVar1;
  local_f8[1] = (undefined1 *)((code *)0x0);
  local_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_b0);
  return (undefined4 *)(param_1);
}

