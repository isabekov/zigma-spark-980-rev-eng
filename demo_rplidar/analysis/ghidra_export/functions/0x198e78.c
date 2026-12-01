
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00198e78(int param_1)

{
  undefined4 uVar1;
  code **ppcVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  char *__s;
  size_t sVar8;
  invalid_argument *this_;
  code *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  code *pcVar14;
  uint *local_1b0;
  ios_base *local_1ac;
  code **local_1a8;
  undefined1 *local_1a4;
  locale *local_194;
  code *local_164;
  uint local_160;
  uint local_15c;
  code **local_158;
  code *local_154;
  code *local_150 [4];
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
  
  if (*(int *)(param_1 + 8) == 0) {
    this_ = (invalid_argument *)((invalid_argument *)__cxa_allocate_exception(8));
    std__invalid_argument__invalid_argument(this_,"Empty port is invalid.");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_,&std__invalid_argument__typeinfo,std__invalid_argument___invalid_argument);
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    puVar6 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x1c));
    FUN_00197080((undefined4 *)(puVar6),(char *)("Serial port already open."));
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar6,&DAT_00464770,SerialException_vf00 + 1);
  }
  iVar4 = open(*(char **)(param_1 + 4),0x902);
  *(int *)(param_1 + 0x1c) = iVar4;
  if (iVar4 != -1) {
    FUN_00198140((int)(param_1));
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
  }
  piVar5 = (int *)(__errno_location());
  iVar4 = *piVar5;
  if (iVar4 == 4) {
    FUN_00198e78((int)(param_1));
    return;
  }
  if ((iVar4 < 4) || (1 < iVar4 - 0x17U)) {
    puVar6 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
    local_164 = (undefined1 *)((code *)0x51);
    local_158 = (undefined1 **)(local_150);
    local_158 = (undefined1 **)((code **)std____cxx11__string___M_create((uint *)&local_158,(uint)&local_164));
    puVar11 = (undefined4 *)(puVar6 + 3);
    local_150[0] = (undefined1 *)(local_164);
    memcpy(local_158,
           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/serial/src/impl/unix.cc",0x51)
    ;
    ppcVar2 = (undefined1 **)(local_158);
    pcVar14 = (undefined1 *)(local_164);
    local_154 = (undefined1 *)(local_164);
    *(code *)((int)local_158 + (int)local_164) = (code)0x0;
    iVar4 = *piVar5;
    *puVar6 = &DAT_00462684;
    puVar6[1] = puVar11;
    if (local_158 != (code **)-(int)local_164 && local_158 == (code **)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_f8[0] = (undefined1 *)(local_164);
    if (local_164 < (code *)0x10) {
      if (local_164 == (code *)0x1) {
        *(undefined1 *)(puVar6 + 3) = *(undefined1 *)local_158;
      }
      else if (local_164 != (code *)0x0) goto LAB_001997bc;
    }
    else {
      puVar11 = (undefined4 *)((undefined4 *)std____cxx11__string___M_create(puVar6 + 1,(uint)local_f8));
      puVar6[1] = puVar11;
      puVar6[3] = local_f8[0];
LAB_001997bc:
      memcpy(puVar11,ppcVar2,(size_t)pcVar14);
      puVar11 = (undefined4 *)((undefined4 *)puVar6[1]);
    }
    puVar6[2] = local_f8[0];
    *(code *)((int)puVar11 + (int)local_f8[0]) = (code)0x0;
    puVar6[7] = 0x99;
    puVar6[0xe] = iVar4;
    puVar6[8] = puVar6 + 10;
    puVar6[9] = 0;
    *(undefined1 *)(puVar6 + 10) = 0;
    std__ios_base__ios_base((ios_base *)local_b0);
    pcVar14 = (undefined1 *)(pthread_mutexattr_destroy);
    local_3c = 0;
    local_40 = 0;
    local_3b = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_b0[0] = (undefined1 *)(pwrite);
    local_f8[0] = (undefined1 *)(pthread_mutexattr_destroy);
    *(undefined4 *)((int)local_f8 + *(int *)(pthread_mutexattr_destroy + -0xc)) =
         __throw_bad_alloc;
    local_f8[1] = (undefined1 *)((code *)0x0);
    std__ios__init((streambuf *)((int)local_f8 + *(int *)(pcVar14 + -0xc)));
    iVar12 = *(int *)((*(undefined1 **)&_M_insert_long_long) + -0xc);
    *(undefined4 *)((ostream *)local_f0 + iVar12) = __throw_bad_function_call;
    std__ios__init((streambuf *)((ostream *)local_f0 + iVar12));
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
    local_cc = 0x18;
    local_c4 = 0;
    local_c0[0] = 0;
    local_f0[1] = (undefined1 *)(std__filebuf__xsgetn);
    local_c8 = (undefined1 *)(local_c0);
    std__ios__init((streambuf *)local_b0);
    __s = (char *)(strerror(iVar4));
    std____ostream_insert_char_std__char_traits_char((ostream *)local_f0,"IO Exception (",0xe);
    poVar7 = (ostream *)((ostream *)std__ostream__operator((ostream *)local_f0,puVar6[0xe]));
    std____ostream_insert_char_std__char_traits_char(poVar7,"): ",3);
    if (__s == (char *)0x0) {
      std__ios__clear(poVar7 + *(int *)(*(int *)poVar7 + -0xc),
                      *(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x14) | 1);
    }
    else {
      sVar8 = strlen(__s);
      std____ostream_insert_char_std__char_traits_char(poVar7,__s,sVar8);
    }
    std____ostream_insert_char_std__char_traits_char((ostream *)local_f0,", file ",7);
    poVar7 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                       ((ostream *)local_f0,(char *)puVar6[1],puVar6[2]));
    std____ostream_insert_char_std__char_traits_char(poVar7,", line ",7);
    poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,puVar6[7]));
    std____ostream_insert_char_std__char_traits_char(poVar7,".",1);
    puVar3 = (undefined1 *)(local_dc);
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
      uVar13 = local_d8 - (int)local_dc;
      local_160 = uVar13;
      if (uVar13 < 0x10) {
        if (uVar13 == 1) {
          local_108[0] = CONCAT31(local_108[0]._1_3_,*local_dc);
        }
        else if (uVar13 != 0) goto LAB_00199858;
      }
      else {
        local_110 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_110,(uint)&local_160));
        local_108[0] = local_160;
LAB_00199858:
        memcpy(local_110,puVar3,uVar13);
      }
      uVar13 = local_138[0];
      puVar10 = (uint *)(local_140);
      *(undefined1 *)((int)local_110 + local_160) = 0;
      if (local_110 == local_108) {
        local_10c = local_160;
        std____cxx11__string___M_assign((string *)&local_140);
      }
      else {
        local_13c = local_160;
        if (local_140 != local_138) {
          local_140 = (uint *)(local_110);
          local_138[0] = local_108[0];
          if (puVar10 != (uint *)0x0) {
            local_110 = (uint *)(puVar10);
            local_108[0] = uVar13;
            goto LAB_001994f4;
          }
        }
        local_138[0] = local_108[0];
        local_140 = (uint *)(local_110);
        local_110 = (uint *)(local_108);
      }
LAB_001994f4:
      local_1b0 = (uint *)(local_108);
      local_10c = 0;
      *(undefined1 *)local_110 = 0;
      puVar10 = (uint *)(local_110);
      if (local_110 != local_1b0) goto LAB_0019963a;
    }
    else {
      local_128 = (uint *)(local_120);
      if (local_e0 != 0 && local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_logic_error("basic_string::_M_construct null not valid");
      }
      uVar13 = local_e0 - (int)local_dc;
      local_15c = uVar13;
      if (uVar13 < 0x10) {
        if (uVar13 == 1) {
          local_120[0] = CONCAT31(local_120[0]._1_3_,*local_dc);
        }
        else if (uVar13 != 0) goto LAB_00199836;
      }
      else {
        local_128 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_128,(uint)&local_15c));
        local_120[0] = local_15c;
LAB_00199836:
        memcpy(local_128,puVar3,uVar13);
      }
      uVar13 = local_138[0];
      puVar10 = (uint *)(local_140);
      local_124 = local_15c;
      *(undefined1 *)((int)local_128 + local_15c) = 0;
      if (local_128 == local_120) {
        std____cxx11__string___M_assign((string *)&local_140);
      }
      else {
        if (local_140 != local_138) {
          local_140 = (uint *)(local_128);
          local_13c = local_15c;
          local_138[0] = local_120[0];
          if (puVar10 != (uint *)0x0) {
            local_128 = (uint *)(puVar10);
            local_120[0] = uVar13;
            goto LAB_00199628;
          }
        }
        local_138[0] = local_120[0];
        local_13c = local_15c;
        local_140 = (uint *)(local_128);
        local_128 = (uint *)(local_120);
      }
LAB_00199628:
      local_1b0 = (uint *)(local_120);
      local_124 = 0;
      *(undefined1 *)local_128 = 0;
      puVar10 = (uint *)(local_128);
      if (local_128 != local_1b0) {
LAB_0019963a:
        operator_delete(puVar10);
      }
    }
    puVar10 = (uint *)((uint *)puVar6[8]);
    if (local_140 == local_138) {
      std____cxx11__string___M_assign((string *)(puVar6 + 8));
      goto LAB_00199662;
    }
    if (puVar6 + 10 == puVar10) goto LAB_001995b6;
LAB_0019964e:
    puVar6[8] = local_140;
    puVar6[9] = local_13c;
    uVar13 = puVar6[10];
    puVar6[10] = local_138[0];
    if (puVar10 != (uint *)0x0) {
      local_140 = (uint *)(puVar10);
      local_138[0] = uVar13;
      goto LAB_00199662;
    }
  }
  else {
    puVar6 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
    local_164 = (undefined1 *)((code *)0x51);
    local_158 = (undefined1 **)(local_150);
    local_158 = (undefined1 **)((code **)std____cxx11__string___M_create((uint *)&local_158,(uint)&local_164));
    puVar11 = (undefined4 *)(puVar6 + 3);
    local_150[0] = (undefined1 *)(local_164);
    memcpy(local_158,
           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/serial/src/impl/unix.cc",0x51)
    ;
    ppcVar2 = (undefined1 **)(local_158);
    pcVar14 = (undefined1 *)(local_164);
    local_154 = (undefined1 *)(local_164);
    *(code *)((int)local_158 + (int)local_164) = (code)0x0;
    *puVar6 = &DAT_00462684;
    puVar6[1] = puVar11;
    if (local_158 != (code **)-(int)local_164 && local_158 == (code **)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_f8[0] = (undefined1 *)(local_164);
    if (local_164 < (code *)0x10) {
      if (local_164 == (code *)0x1) {
        *(undefined1 *)(puVar6 + 3) = *(undefined1 *)local_158;
      }
      else if (local_164 != (code *)0x0) goto LAB_001997da;
    }
    else {
      puVar11 = (undefined4 *)((undefined4 *)std____cxx11__string___M_create(puVar6 + 1,(uint)local_f8));
      puVar6[1] = puVar11;
      puVar6[3] = local_f8[0];
LAB_001997da:
      memcpy(puVar11,ppcVar2,(size_t)pcVar14);
      puVar11 = (undefined4 *)((undefined4 *)puVar6[1]);
    }
    puVar6[2] = local_f8[0];
    *(code *)((int)puVar11 + (int)local_f8[0]) = (code)0x0;
    puVar6[7] = 0x97;
    puVar6[8] = puVar6 + 10;
    puVar6[9] = 0;
    *(undefined1 *)(puVar6 + 10) = 0;
    puVar6[0xe] = 0;
    std__ios_base__ios_base((ios_base *)local_b0);
    pcVar14 = (undefined1 *)(pthread_mutexattr_destroy);
    local_3c = 0;
    local_40 = 0;
    local_3b = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_b0[0] = (undefined1 *)(pwrite);
    local_f8[0] = (undefined1 *)(pthread_mutexattr_destroy);
    *(undefined4 *)((int)local_f8 + *(int *)(pthread_mutexattr_destroy + -0xc)) =
         __throw_bad_alloc;
    local_f8[1] = (undefined1 *)((code *)0x0);
    std__ios__init((streambuf *)((int)local_f8 + *(int *)(pcVar14 + -0xc)));
    iVar4 = *(int *)((*(undefined1 **)&_M_insert_long_long) + -0xc);
    *(undefined4 *)((ostream *)local_f0 + iVar4) = __throw_bad_function_call;
    std__ios__init((streambuf *)((ostream *)local_f0 + iVar4));
    *(undefined4 *)((int)local_f8 + *(int *)(clock + -0xc)) = strncmp;
    local_f8[0] = (undefined1 *)(sincosf);
    local_b0[0] = (undefined1 *)(tcsetattr);
    local_f0[0] = (undefined1 *)(std__streambuf__underflow);
    local_f0[2] = (undefined1 *)((code *)0x0);
    local_f0[3] = (undefined1 *)((code *)0x0);
    local_f0[1] = (undefined1 *)(link);
    local_e0 = 0;
    local_dc = (undefined1 *)((undefined1 *)0x0);
    local_d8 = 0;
    local_d4 = 0;
    std__locale__locale(alStack_d0);
    local_cc = 0x18;
    local_c4 = 0;
    local_c0[0] = 0;
    local_f0[1] = (undefined1 *)(std__filebuf__xsgetn);
    local_c8 = (undefined1 *)(local_c0);
    std__ios__init((streambuf *)local_b0);
    std____ostream_insert_char_std__char_traits_char((ostream *)local_f0,"IO Exception: ",0xe);
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)local_f0,"Too many file handles open.",0x1b);
    std____ostream_insert_char_std__char_traits_char((ostream *)local_f0,", file ",7);
    poVar7 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                       ((ostream *)local_f0,(char *)puVar6[1],puVar6[2]));
    std____ostream_insert_char_std__char_traits_char(poVar7,", line ",7);
    poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,puVar6[7]));
    std____ostream_insert_char_std__char_traits_char(poVar7,".",1);
    puVar3 = (undefined1 *)(local_dc);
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
      uVar13 = local_d8 - (int)local_dc;
      local_160 = uVar13;
      if (uVar13 < 0x10) {
        if (uVar13 == 1) {
          local_108[0] = CONCAT31(local_108[0]._1_3_,*local_dc);
        }
        else if (uVar13 != 0) goto LAB_0019987a;
      }
      else {
        local_110 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_110,(uint)&local_160));
        local_108[0] = local_160;
LAB_0019987a:
        memcpy(local_110,puVar3,uVar13);
      }
      uVar13 = local_138[0];
      puVar10 = (uint *)(local_140);
      *(undefined1 *)((int)local_110 + local_160) = 0;
      if (local_110 == local_108) {
        local_10c = local_160;
        std____cxx11__string___M_assign((string *)&local_140);
      }
      else {
        local_13c = local_160;
        if (local_140 != local_138) {
          local_140 = (uint *)(local_110);
          local_138[0] = local_108[0];
          if (puVar10 != (uint *)0x0) {
            local_110 = (uint *)(puVar10);
            local_108[0] = uVar13;
            goto LAB_0019945c;
          }
        }
        local_138[0] = local_108[0];
        local_140 = (uint *)(local_110);
        local_110 = (uint *)(local_108);
      }
LAB_0019945c:
      local_1b0 = (uint *)(local_108);
      local_10c = 0;
      *(undefined1 *)local_110 = 0;
      puVar10 = (uint *)(local_110);
      if (local_110 != local_1b0) goto LAB_001995a2;
    }
    else {
      local_128 = (uint *)(local_120);
      if (local_e0 != 0 && local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_logic_error("basic_string::_M_construct null not valid");
      }
      uVar13 = local_e0 - (int)local_dc;
      local_15c = uVar13;
      if (uVar13 < 0x10) {
        if (uVar13 == 1) {
          local_120[0] = CONCAT31(local_120[0]._1_3_,*local_dc);
        }
        else if (uVar13 != 0) goto LAB_00199810;
      }
      else {
        local_128 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_128,(uint)&local_15c));
        local_120[0] = local_15c;
LAB_00199810:
        memcpy(local_128,puVar3,uVar13);
      }
      uVar13 = local_138[0];
      puVar10 = (uint *)(local_140);
      local_124 = local_15c;
      *(undefined1 *)((int)local_128 + local_15c) = 0;
      if (local_128 == local_120) {
        std____cxx11__string___M_assign((string *)&local_140);
      }
      else {
        if (local_140 != local_138) {
          local_140 = (uint *)(local_128);
          local_13c = local_15c;
          local_138[0] = local_120[0];
          if (puVar10 != (uint *)0x0) {
            local_128 = (uint *)(puVar10);
            local_120[0] = uVar13;
            goto LAB_00199590;
          }
        }
        local_138[0] = local_120[0];
        local_13c = local_15c;
        local_140 = (uint *)(local_128);
        local_128 = (uint *)(local_120);
      }
LAB_00199590:
      local_1b0 = (uint *)(local_120);
      local_124 = 0;
      *(undefined1 *)local_128 = 0;
      puVar10 = (uint *)(local_128);
      if (local_128 != local_1b0) {
LAB_001995a2:
        operator_delete(puVar10);
      }
    }
    puVar10 = (uint *)((uint *)puVar6[8]);
    if (local_140 == local_138) {
      std____cxx11__string___M_assign((string *)(puVar6 + 8));
      goto LAB_00199662;
    }
    if (puVar6 + 10 != puVar10) goto LAB_0019964e;
LAB_001995b6:
    puVar6[8] = local_140;
    puVar6[9] = local_13c;
    puVar6[10] = local_138[0];
  }
  local_140 = (uint *)(local_138);
LAB_00199662:
  local_194 = (locale *)(alStack_d0);
  local_1a4 = (undefined1 *)(local_c0);
  local_1a8 = (undefined1 **)(local_150);
  local_1ac = (ios_base *)((ios_base *)local_b0);
  local_13c = 0;
  *(undefined1 *)local_140 = 0;
  if (local_140 != local_138) {
    operator_delete(local_140);
  }
  local_b0[0] = (undefined1 *)(tcsetattr);
  local_f0[1] = (undefined1 *)(std__filebuf__xsgetn);
  local_f8[0] = (undefined1 *)(sincosf);
  local_f0[0] = (undefined1 *)(std__streambuf__underflow);
  if (local_c8 != local_1a4) {
    operator_delete(local_c8);
  }
  local_f0[1] = (undefined1 *)(link);
  std__locale___locale(local_194);
  pcVar14 = (undefined1 *)(pthread_mutexattr_destroy);
  pcVar9 = (undefined1 *)((*(undefined1 **)&_M_insert_long_long));
  iVar12 = *(int *)((*(undefined1 **)&_M_insert_long_long) + -0xc);
  *(undefined4 *)((int)local_f8 + *(int *)(clock + -0xc)) = strncmp;
  uVar1 = __throw_bad_alloc;
  iVar4 = *(int *)(pcVar14 + -0xc);
  local_f0[0] = (undefined1 *)(pcVar9);
  *(undefined4 *)((int)local_f0 + iVar12) = __throw_bad_function_call;
  local_f8[0] = (undefined1 *)(pcVar14);
  *(undefined4 *)((int)local_f8 + iVar4) = uVar1;
  local_f8[1] = (undefined1 *)((code *)0x0);
  local_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base(local_1ac);
  if (local_158 != local_1a8) {
    operator_delete(local_158);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar6,&DAT_0046477c,IOException_vf00 + 1);
}

