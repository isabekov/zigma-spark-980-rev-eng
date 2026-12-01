
/* WARNING: Restarted to delay deadcode elimination for space: stack */

long FUN_000f00d0(char *param_1,char *param_2,long param_3)

{
  byte bVar1;
  _Rb_tree_node_base **pp_Var2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  FILE *__stream;
  char *pcVar6;
  size_t sVar7;
  byte *pbVar8;
  uint *puVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  byte *pbVar14;
  _Rb_tree_node_base **pp_Var15;
  _Rb_tree_node_base *p_Var16;
  _Rb_tree_node_base *p_Var17;
  _Rb_tree_node_base *p_Var18;
  byte *pbVar19;
  uint uVar20;
  _Rb_tree_node_base *local_30c;
  int local_2f8;
  _Rb_tree_node_base *local_2e4;
  int local_2c0;
  _Rb_tree_node_base *local_2a8;
  size_t local_2a4;
  _Rb_tree_node_base *local_2a0;
  _Rb_tree_node_base **local_29c;
  _Rb_tree_node_base **local_298;
  _Rb_tree_node_base **local_294;
  size_t local_290;
  _Rb_tree_node_base *local_28c;
  _Rb_tree_node_base *local_288;
  _Rb_tree_node_base *local_284;
  _Rb_tree_node_base **local_280;
  _Rb_tree_node_base **local_27c;
  _Rb_tree_node_base **local_278;
  size_t local_274;
  _Rb_tree_node_base *local_270 [2];
  _Rb_tree_node_base *local_268 [2];
  _Rb_tree_node_base *local_260;
  undefined4 local_25c;
  undefined4 local_258;
  char acStack_254 [8];
  undefined2 uStack_24c;
  undefined1 local_24a;
  undefined1 local_249;
  _Rb_tree_node_base *local_248;
  _Rb_tree_node_base *local_244;
  uint local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  _Rb_tree_node_base *local_230;
  size_t local_22c;
  size_t local_228 [4];
  _Rb_tree_node_base *local_218;
  size_t local_214;
  size_t local_210 [4];
  _Rb_tree_node_base **local_200;
  _Rb_tree_node_base *local_1fc;
  _Rb_tree_node_base *local_1f8 [4];
  _Rb_tree_node_base **local_1e8;
  _Rb_tree_node_base *local_1e4;
  _Rb_tree_node_base *local_1e0 [4];
  _Rb_tree_node_base *local_1d0;
  _Rb_tree_node_base *local_1cc;
  uint local_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  _Rb_tree_node_base *local_1b8;
  size_t local_1b4;
  uint local_1b0 [4];
  _Rb_tree_node_base **local_1a0;
  _Rb_tree_node_base *local_19c;
  _Rb_tree_node_base *local_198 [4];
  _Rb_tree_node_base **local_188;
  _Rb_tree_node_base *local_184;
  _Rb_tree_node_base *local_180 [4];
  _Rb_tree_node_base *local_170;
  _Rb_tree_node_base *local_16c;
  _Rb_tree_node_base *local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  _Rb_tree_node_base **local_158;
  _Rb_tree_node_base *local_154;
  _Rb_tree_node_base *local_150 [10];
  undefined1 local_127;
  _Rb_tree_node_base **local_124;
  _Rb_tree_node_base *local_120;
  _Rb_tree_node_base *local_11c [10];
  undefined1 local_f3;
  undefined4 local_f0;
  _Rb_tree_node_base *local_ec;
  _Rb_tree_node_base *local_e8 [49];
  
  DataMemoryBarrier(0x1b);
  p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(DAT_004a5924 & 1));
  if (((DAT_004a5924 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_004a5924), iVar4 != 0)) {
    local_258._0_1_ = '.';
    local_258._1_1_ = '.';
    local_258._2_1_ = '/';
    local_258._3_1_ = 's';
    builtin_strncpy(acStack_254,"ettings.",8);
    uStack_24c = 0x6e69;
    local_24a = 0x69;
    local_249 = SUB41(p_Var10,0);
    local_25c = 0xf;
    DAT_004a5938 = (undefined4 *)(&DAT_004a5930);
    DAT_004a593c = (undefined4 *)(&DAT_004a5930);
    DAT_004a5950 = (undefined4 *)(&DAT_004a5948);
    DAT_004a5954 = (undefined4 *)(&DAT_004a5948);
    local_260 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_258);
    (*(_Rb_tree_node_base **)&DAT_004a5930) = (_Rb_tree_node_base *)(p_Var10);
    DAT_004a5934 = (_Rb_tree_node_base *)(p_Var10);
    DAT_004a5940 = (_Rb_tree_node_base *)(p_Var10);
    (*(_Rb_tree_node_base **)&DAT_004a5948) = (_Rb_tree_node_base *)(p_Var10);
    DAT_004a594c = (_Rb_tree_node_base *)(p_Var10);
    DAT_004a5958 = (_Rb_tree_node_base *)(p_Var10);
    __stream = (FILE *)(fopen((char *)&local_258,"r"));
    if (__stream == (FILE *)0x0) {
      local_2c0 = -1;
    }
    else {
      local_2c0 = 0;
      local_158 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)0x0);
      memset(&local_154,0,0x2e);
      local_124 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)0x0);
      memset(&local_120,0,0x2e);
      local_2f8 = 0;
LAB_000f0612:
      pcVar6 = (char *)(fgets((char *)&local_f0,200,__stream));
      if (pcVar6 != (char *)0x0) {
        local_2f8 = local_2f8 + 1;
        pbVar14 = (byte *)((byte *)&local_f0);
        if ((local_2f8 == 1) && (((uint)local_f0 & 0xff) == 0xef)) {
          if ((local_f0._1_1_ == -0x45) && (local_f0._2_1_ == -0x41)) {
            pbVar14 = (byte *)((byte *)((int)&local_f0 + 3));
            goto LAB_000f0630;
          }
          sVar7 = strlen((char *)&local_f0);
          pbVar19 = (byte *)((byte *)((int)&local_f0 + sVar7));
          if (pbVar19 <= &local_f0) {
            uVar20 = 0xef;
            goto LAB_000f065a;
          }
LAB_000f063e:
          do {
            iVar4 = isspace((uint)pbVar19[-1]);
            if (iVar4 == 0) break;
            pbVar19 = (byte *)(pbVar19 + -1);
            *pbVar19 = 0;
          } while (pbVar14 < pbVar19);
        }
        else {
LAB_000f0630:
          sVar7 = strlen((char *)pbVar14);
          pbVar19 = (byte *)(pbVar14 + sVar7);
          if (pbVar14 < pbVar19) goto LAB_000f063e;
        }
        bVar1 = *pbVar14;
        while( true ) {
          uVar20 = (uint)bVar1;
          if (uVar20 == 0) break;
LAB_000f065a:
          iVar4 = isspace(uVar20);
          if (iVar4 == 0) {
            if (uVar20 == 0x23 || uVar20 == 0x3b) break;
            if ((char)local_124 == '\0') {
              if (uVar20 == 0x5b) {
LAB_000f0b10:
                uVar20 = (uint)pbVar14[1];
                if (uVar20 == 0) goto LAB_000f0af4;
                iVar4 = 0;
                pbVar19 = (byte *)(pbVar14 + 1);
                goto LAB_000f0b4c;
              }
              if (uVar20 == 0) break;
            }
            else {
              if (&local_f0 < pbVar14) {
                uVar20 = (uint)*pbVar14;
                if (uVar20 == 0) goto LAB_000f0ba4;
                pbVar19 = (byte *)(pbVar14);
                goto LAB_000f0b7e;
              }
              if (uVar20 == 0x5b) goto LAB_000f0b10;
            }
            uVar20 = (uint)*pbVar14;
            if (uVar20 == 0) goto LAB_000f0af4;
            iVar4 = 0;
            pbVar19 = (byte *)(pbVar14);
            goto LAB_000f06b4;
          }
          pbVar14 = (byte *)(pbVar14 + 1);
          bVar1 = *pbVar14;
        }
        goto LAB_000f0612;
      }
      fclose(__stream);
    }
    DAT_004a5928 = local_2c0;
    __cxa_guard_release(&DAT_004a5924);
    __aeabi_atexit(&DAT_004a5928,FUN_000ef5dc + 1,&DAT_004687e8);
    if (local_260 != (_Rb_tree_node_base *)&local_258) {
      operator_delete(local_260);
    }
  }
  local_200 = (_Rb_tree_node_base **)(local_1f8);
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)strlen(param_1));
  local_f0 = (_Rb_tree_node_base *)(p_Var10);
  if (p_Var10 < (_Rb_tree_node_base *)0x10) {
    pp_Var15 = (_Rb_tree_node_base **)(local_1f8);
    if (p_Var10 == (_Rb_tree_node_base *)0x1) {
      local_1f8[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_1f8[0]._1_3_,*param_1));
    }
    else if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      goto LAB_000f07f0;
    }
  }
  else {
    pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
               std____cxx11__string___M_create((uint *)&local_200,(uint)&local_f0));
    local_1f8[0] = (_Rb_tree_node_base *)(local_f0);
    local_200 = (_Rb_tree_node_base **)(pp_Var15);
LAB_000f07f0:
    memcpy(pp_Var15,param_1,(size_t)p_Var10);
    pp_Var15 = (_Rb_tree_node_base **)(local_200);
  }
  *(_Rb_tree_node_base *)((int)pp_Var15 + (int)local_f0) = (_Rb_tree_node_base)0x0;
  local_1fc = (_Rb_tree_node_base *)(local_f0);
  local_1e8 = (_Rb_tree_node_base **)(local_1e0);
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)strlen(param_2));
  local_270[0] = (_Rb_tree_node_base *)(p_Var10);
  if (p_Var10 < (_Rb_tree_node_base *)0x10) {
    pp_Var15 = (_Rb_tree_node_base **)(local_1e0);
    if (p_Var10 == (_Rb_tree_node_base *)0x1) {
      local_1e0[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_1e0[0]._1_3_,*param_2));
    }
    else if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      goto LAB_000f0834;
    }
  }
  else {
    pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
               std____cxx11__string___M_create((uint *)&local_1e8,(uint)local_270));
    local_1e0[0] = (_Rb_tree_node_base *)(local_270[0]);
    local_1e8 = (_Rb_tree_node_base **)(pp_Var15);
LAB_000f0834:
    memcpy(pp_Var15,param_2,(size_t)p_Var10);
    pp_Var15 = (_Rb_tree_node_base **)(local_1e8);
  }
  p_Var10 = (_Rb_tree_node_base *)(local_1fc);
  pp_Var2 = (_Rb_tree_node_base **)(local_200);
  local_1e4 = (_Rb_tree_node_base *)(local_270[0]);
  *(_Rb_tree_node_base *)((int)pp_Var15 + (int)local_270[0]) = (_Rb_tree_node_base)0x0;
  local_188 = (_Rb_tree_node_base **)(local_180);
  if (local_200 != (_Rb_tree_node_base **)-(int)local_1fc && local_200 == (_Rb_tree_node_base **)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_268[0] = (_Rb_tree_node_base *)(local_1fc);
  if (local_1fc < (_Rb_tree_node_base *)0x10) {
    if (local_1fc == (_Rb_tree_node_base *)0x1) {
      local_180[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_180[0]._1_3_,*(undefined1 *)local_200));
    }
    else if (local_1fc != (_Rb_tree_node_base *)0x0) goto LAB_000f0810;
  }
  else {
    local_188 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
                std____cxx11__string___M_create((uint *)&local_188,(uint)local_268));
    local_180[0] = (_Rb_tree_node_base *)(local_268[0]);
LAB_000f0810:
    memcpy(local_188,pp_Var2,(size_t)p_Var10);
  }
  pp_Var15 = (_Rb_tree_node_base **)(local_1e8);
  local_184 = (_Rb_tree_node_base *)(local_268[0]);
  *(_Rb_tree_node_base *)((int)local_188 + (int)local_268[0]) = (_Rb_tree_node_base)0x0;
  p_Var10 = (_Rb_tree_node_base *)(local_1e4);
  local_1a0 = (_Rb_tree_node_base **)(local_198);
  if (local_1e8 != (_Rb_tree_node_base **)-(int)local_1e4 && local_1e8 == (_Rb_tree_node_base **)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_1b8);
  local_1b8 = (_Rb_tree_node_base *)(local_1e4);
  if (local_1e4 < (_Rb_tree_node_base *)0x10) {
    if (local_1e4 == (_Rb_tree_node_base *)0x1) {
      local_198[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_198[0]._1_3_,*(undefined1 *)local_1e8));
    }
    else if (local_1e4 != (_Rb_tree_node_base *)0x0) goto LAB_000f0748;
  }
  else {
    local_1a0 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
                std____cxx11__string___M_create((uint *)&local_1a0,(uint)p_Var16));
    local_198[0] = (_Rb_tree_node_base *)(local_1b8);
LAB_000f0748:
    memcpy(local_1a0,pp_Var15,(size_t)p_Var10);
    p_Var10 = (_Rb_tree_node_base *)(local_1b8);
  }
  local_19c = (_Rb_tree_node_base *)(p_Var10);
  *(_Rb_tree_node_base *)((int)local_1a0 + (int)p_Var10) = (_Rb_tree_node_base)0x0;
  p_Var10 = (_Rb_tree_node_base *)(local_184);
  pp_Var15 = (_Rb_tree_node_base **)(local_188);
  local_1b4 = 0;
  local_1b0[0] = local_1b0[0] & 0xffffff00;
  local_1b8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_1b0);
  local_124 = (_Rb_tree_node_base **)(local_11c);
  if (local_188 != (_Rb_tree_node_base **)-(int)local_184 && local_188 == (_Rb_tree_node_base **)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_260 = (_Rb_tree_node_base *)(local_184);
  if (local_184 < (_Rb_tree_node_base *)0x10) {
    if (local_184 == (_Rb_tree_node_base *)0x1) {
      local_11c[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_11c[0]._1_3_,*(undefined1 *)local_188));
    }
    else if (local_184 != (_Rb_tree_node_base *)0x0) goto LAB_000f07cc;
  }
  else {
    local_124 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
                std____cxx11__string___M_create((uint *)&local_124,(uint)&local_260));
    local_11c[0] = (_Rb_tree_node_base *)(local_260);
LAB_000f07cc:
    memcpy(local_124,pp_Var15,(size_t)p_Var10);
  }
  pp_Var15 = (_Rb_tree_node_base **)(local_1a0);
  *(_Rb_tree_node_base *)((int)local_124 + (int)local_260) = (_Rb_tree_node_base)0x0;
  p_Var10 = (_Rb_tree_node_base *)(local_19c);
  local_158 = (_Rb_tree_node_base **)(local_150);
  local_120 = (_Rb_tree_node_base *)(local_260);
  if (local_1a0 != (_Rb_tree_node_base **)-(int)local_19c && local_1a0 == (_Rb_tree_node_base **)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2e4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_248);
  local_248 = (_Rb_tree_node_base *)(local_19c);
  if (local_19c < (_Rb_tree_node_base *)0x10) {
    if (local_19c == (_Rb_tree_node_base *)0x1) {
      local_150[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_150[0]._1_3_,*(undefined1 *)local_1a0));
    }
    else if (local_19c != (_Rb_tree_node_base *)0x0) goto LAB_000f07ac;
  }
  else {
    local_158 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
                std____cxx11__string___M_create((uint *)&local_158,(uint)local_2e4));
    local_150[0] = (_Rb_tree_node_base *)(local_248);
LAB_000f07ac:
    memcpy(local_158,pp_Var15,(size_t)p_Var10);
  }
  *(_Rb_tree_node_base *)((int)local_158 + (int)local_248) = (_Rb_tree_node_base)0x0;
  p_Var10 = (_Rb_tree_node_base *)(local_120);
  pp_Var15 = (_Rb_tree_node_base **)(local_124);
  local_154 = (_Rb_tree_node_base *)(local_248);
  local_f0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_e8);
  if (local_124 != (_Rb_tree_node_base **)-(int)local_120 && local_124 == (_Rb_tree_node_base **)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_230 = (_Rb_tree_node_base *)(local_120);
  if (local_120 < (_Rb_tree_node_base *)0x10) {
    if (local_120 == (_Rb_tree_node_base *)0x1) {
      local_e8[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_e8[0]._1_3_,*(undefined1 *)local_124));
    }
    else if (local_120 != (_Rb_tree_node_base *)0x0) goto LAB_000f0788;
  }
  else {
    local_f0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std____cxx11__string___M_create(&local_f0,(uint)&local_230));
    local_e8[0] = (_Rb_tree_node_base *)(local_230);
LAB_000f0788:
    memcpy(local_f0,pp_Var15,(size_t)p_Var10);
  }
  local_f0[(int)local_230] = (_Rb_tree_node_base)0x0;
  local_ec = (_Rb_tree_node_base *)(local_230);
  if (local_230 == (_Rb_tree_node_base *)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)&local_f0,0x3d0834);
  puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_f0,(uint)local_158));
  local_170 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_168);
  p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(puVar3 + 2));
  if ((_Rb_tree_node_base *)*puVar3 == p_Var10) {
    local_168 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)p_Var10);
    uStack_164 = puVar3[3];
    uStack_160 = puVar3[4];
    uStack_15c = puVar3[5];
  }
  else {
    local_170 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)*puVar3);
    local_168 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)puVar3[2]);
  }
  local_16c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)puVar3[1]);
  *puVar3 = p_Var10;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  if (local_f0 != (_Rb_tree_node_base *)local_e8) {
    operator_delete(local_f0);
  }
  p_Var11 = (_Rb_tree_node_base *)(local_16c + (int)local_170);
  for (p_Var10 = (_Rb_tree_node_base *)(local_170); p_Var10 != p_Var11; p_Var10 = (_Rb_tree_node_base *)(p_Var10 + 1)) {
    iVar4 = tolower((uint)(byte)*p_Var10);
    *p_Var10 = SUB41(iVar4,0);
  }
  if (local_158 != local_150) {
    operator_delete(local_158);
  }
  if (local_124 != local_11c) {
    operator_delete(local_124);
  }
  p_Var13 = (_Rb_tree_node_base *)(local_16c);
  p_Var11 = (_Rb_tree_node_base *)(local_170);
  p_Var10 = (_Rb_tree_node_base *)(DAT_004a5934);
  if (DAT_004a5934 == (_Rb_tree_node_base *)0x0) {
LAB_000f047c:
    local_2e4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_1c8);
    pp_Var15 = (_Rb_tree_node_base **)(&local_1d0);
    p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 4));
    local_1d0 = (_Rb_tree_node_base *)(local_2e4);
    p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)p_Var16);
    if (p_Var18 != (_Rb_tree_node_base *)-(int)p_Var13 && p_Var18 == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
  }
  else {
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
    p_Var18 = (_Rb_tree_node_base *)(DAT_004a5934);
    do {
      p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var18 + 0x14));
      p_Var12 = (_Rb_tree_node_base *)(p_Var17);
      if (p_Var13 <= p_Var17) {
        p_Var12 = (_Rb_tree_node_base *)(p_Var13);
      }
      if ((p_Var12 == (_Rb_tree_node_base *)0x0) ||
         (iVar4 = memcmp(*(_Rb_tree_node_base **)(p_Var18 + 0x10),p_Var11,(size_t)p_Var12),
         iVar4 == 0)) {
        iVar4 = (int)p_Var17 - (int)p_Var13;
      }
      if (iVar4 < 0) {
        p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var18 + 0xc));
      }
      else {
        p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var18 + 8));
        pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)p_Var18);
      }
      p_Var18 = (_Rb_tree_node_base *)(p_Var12);
    } while (p_Var12 != (_Rb_tree_node_base *)0x0);
    if (pp_Var15 == &DAT_004a5930) goto LAB_000f047c;
    p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)pp_Var15 + 0x14));
    p_Var18 = (_Rb_tree_node_base *)(p_Var12);
    if (p_Var13 <= p_Var12) {
      p_Var18 = (_Rb_tree_node_base *)(p_Var13);
    }
    if (p_Var18 == (_Rb_tree_node_base *)0x0) {
LAB_000f0446:
      iVar4 = (int)p_Var13 - (int)p_Var12;
      p_Var11 = (_Rb_tree_node_base *)(local_170);
      p_Var18 = (_Rb_tree_node_base *)(local_16c);
    }
    else {
      iVar4 = memcmp(p_Var11,*(_Rb_tree_node_base **)((int)pp_Var15 + 0x10),(size_t)p_Var18);
      p_Var11 = (_Rb_tree_node_base *)(local_170);
      p_Var18 = (_Rb_tree_node_base *)(local_16c);
      if (iVar4 == 0) goto LAB_000f0446;
    }
    local_170 = (_Rb_tree_node_base *)(p_Var11);
    local_16c = (_Rb_tree_node_base *)(p_Var18);
    if (iVar4 < 0) goto LAB_000f047c;
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
    do {
      p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0x14));
      p_Var16 = (_Rb_tree_node_base *)(p_Var13);
      if (p_Var18 <= p_Var13) {
        p_Var16 = (_Rb_tree_node_base *)(p_Var18);
      }
      if ((p_Var16 == (_Rb_tree_node_base *)0x0) ||
         (iVar4 = memcmp(*(_Rb_tree_node_base **)(p_Var10 + 0x10),p_Var11,(size_t)p_Var16),
         iVar4 == 0)) {
        iVar4 = (int)p_Var13 - (int)p_Var18;
      }
      if (iVar4 < 0) {
        p_Var16 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0xc));
      }
      else {
        p_Var16 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 8));
        pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)p_Var10);
      }
      p_Var10 = (_Rb_tree_node_base *)(p_Var16);
    } while (p_Var16 != (_Rb_tree_node_base *)0x0);
    if (pp_Var15 != &DAT_004a5930) {
      p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)pp_Var15 + 0x14));
      p_Var10 = (_Rb_tree_node_base *)(p_Var18);
      if (p_Var13 <= p_Var18) {
        p_Var10 = (_Rb_tree_node_base *)(p_Var13);
      }
      if ((p_Var10 == (_Rb_tree_node_base *)0x0) ||
         (iVar4 = memcmp(p_Var11,*(_Rb_tree_node_base **)((int)pp_Var15 + 0x10),(size_t)p_Var10),
         iVar4 == 0)) {
        if (-1 < (int)p_Var18 - (int)p_Var13) {
          p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)((int)pp_Var15 + 0x28));
          goto LAB_000f047c;
        }
      }
      else if (-1 < iVar4) {
        p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)((int)pp_Var15 + 0x28));
        goto LAB_000f047c;
      }
    }
    std____throw_out_of_range("map::at");
    pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)0x0);
  }
  local_218 = (_Rb_tree_node_base *)(p_Var13);
  if (p_Var13 < (_Rb_tree_node_base *)0x10) {
    p_Var10 = (_Rb_tree_node_base *)(local_2e4);
    if (p_Var13 == (_Rb_tree_node_base *)0x1) {
      *(_Rb_tree_node_base *)(pp_Var15 + 2) = *p_Var18;
      goto LAB_000f04d2;
    }
    if (p_Var13 == (_Rb_tree_node_base *)0x0) goto LAB_000f04d2;
  }
  else {
    p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)
              std____cxx11__string___M_create((uint *)pp_Var15,(uint)&local_218));
    *pp_Var15 = (_Rb_tree_node_base *)(p_Var10);
    pp_Var15[2] = (_Rb_tree_node_base *)(local_218);
  }
  memcpy(p_Var10,p_Var18,(size_t)p_Var13);
  p_Var10 = (_Rb_tree_node_base *)(*pp_Var15);
LAB_000f04d2:
  pp_Var15[1] = (_Rb_tree_node_base *)(local_218);
  p_Var10[(int)local_218] = (_Rb_tree_node_base)0x0;
  if (local_170 != (_Rb_tree_node_base *)&local_168) {
    operator_delete(local_170);
  }
  if (local_1b8 != (_Rb_tree_node_base *)local_1b0) {
    operator_delete(local_1b8);
  }
  if (local_1a0 != local_198) {
    operator_delete(local_1a0);
  }
  if (local_188 != local_180) {
    operator_delete(local_188);
  }
  p_Var10 = (_Rb_tree_node_base *)(*pp_Var15);
  lVar5 = strtol((char *)p_Var10,(char **)&local_f0,0);
  if (p_Var10 < local_f0) {
    param_3 = lVar5;
  }
  if (*pp_Var15 != local_2e4) {
    operator_delete(*pp_Var15);
  }
  if (local_1e8 != local_1e0) {
    operator_delete(local_1e8);
  }
  if (local_200 != local_1f8) {
    operator_delete(local_200);
  }
  return param_3;
LAB_000f0b7e:
  iVar4 = isspace(uVar20);
  uVar20 = (uint)pbVar19[1];
  if (uVar20 == 0) goto LAB_000f0ba4;
  if ((iVar4 != 0) && (pcVar6 = (char *)(strchr(";",uVar20)), pcVar6 != (char *)0x0)) {
    pbVar19[1] = 0;
    goto LAB_000f0ba4;
  }
  pbVar19 = (byte *)(pbVar19 + 1);
  goto LAB_000f0b7e;
LAB_000f0ba4:
  sVar7 = strlen((char *)pbVar14);
  pbVar19 = (byte *)(pbVar14 + sVar7);
  if (pbVar14 < pbVar19) {
    do {
      iVar4 = isspace((uint)pbVar19[-1]);
      if (iVar4 == 0) break;
      pbVar19 = (byte *)(pbVar19 + -1);
      *pbVar19 = 0;
    } while (pbVar14 != pbVar19);
  }
  local_200 = (_Rb_tree_node_base **)(local_1f8);
  p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)strlen((char *)&local_158));
  local_2a8 = (_Rb_tree_node_base *)(p_Var10);
  if (p_Var10 < (_Rb_tree_node_base *)0x10) {
    pp_Var15 = (_Rb_tree_node_base **)(local_1f8);
    if (p_Var10 == (_Rb_tree_node_base *)0x1) {
      local_1f8[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_1f8[0]._1_3_,local_158._0_1_));
    }
    else if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      goto LAB_000f1410;
    }
  }
  else {
    pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
               std____cxx11__string___M_create((uint *)&local_200,(uint)&local_2a8));
    local_1f8[0] = (_Rb_tree_node_base *)(local_2a8);
    local_200 = (_Rb_tree_node_base **)(pp_Var15);
LAB_000f1410:
    memcpy(pp_Var15,&local_158,(size_t)p_Var10);
    pp_Var15 = (_Rb_tree_node_base **)(local_200);
  }
  *(_Rb_tree_node_base *)((int)pp_Var15 + (int)local_2a8) = (_Rb_tree_node_base)0x0;
  local_218 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_210);
  local_1fc = (_Rb_tree_node_base *)(local_2a8);
  sVar7 = strlen((char *)&local_124);
  local_2a4 = sVar7;
  if (sVar7 < 0x10) {
    p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_210);
    if (sVar7 == 1) {
      local_210[0] = CONCAT31(local_210[0]._1_3_,(char)local_124);
    }
    else if (sVar7 != 0) {
      goto LAB_000f1430;
    }
  }
  else {
    p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)
              std____cxx11__string___M_create((uint *)&local_218,(uint)&local_2a4));
    local_210[0] = local_2a4;
    local_218 = (_Rb_tree_node_base *)(p_Var10);
LAB_000f1430:
    memcpy(p_Var10,&local_124,sVar7);
    p_Var10 = (_Rb_tree_node_base *)(local_218);
  }
  p_Var10[local_2a4] = (_Rb_tree_node_base)0x0;
  p_Var10 = (_Rb_tree_node_base *)(local_1fc);
  pp_Var15 = (_Rb_tree_node_base **)(local_200);
  local_214 = local_2a4;
  local_1e8 = (_Rb_tree_node_base **)(local_1e0);
  if (local_200 != (_Rb_tree_node_base **)-(int)local_1fc && local_200 == (_Rb_tree_node_base **)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2a0 = (_Rb_tree_node_base *)(local_1fc);
  if (local_1fc < (_Rb_tree_node_base *)0x10) {
    if (local_1fc == (_Rb_tree_node_base *)0x1) {
      local_1e0[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_1e0[0]._1_3_,*(undefined1 *)local_200));
    }
    else if (local_1fc != (_Rb_tree_node_base *)0x0) goto LAB_000f139c;
  }
  else {
    local_1e8 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
                std____cxx11__string___M_create((uint *)&local_1e8,(uint)&local_2a0));
    local_1e0[0] = (_Rb_tree_node_base *)(local_2a0);
LAB_000f139c:
    memcpy(local_1e8,pp_Var15,(size_t)p_Var10);
  }
  local_1e4 = (_Rb_tree_node_base *)(local_2a0);
  *(_Rb_tree_node_base *)((int)local_1e8 + (int)local_2a0) = (_Rb_tree_node_base)0x0;
  if (local_1e4 == (_Rb_tree_node_base *)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)&local_1e8,0x3d0834);
  puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_1e8,(uint)local_218));
  p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(puVar3 + 2));
  if ((_Rb_tree_node_base *)*puVar3 == p_Var10) {
    uStack_23c = puVar3[3];
    local_240 = *(uint *)p_Var10;
    uStack_238 = puVar3[4];
    uStack_234 = puVar3[5];
    local_248 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_240);
  }
  else {
    local_240 = puVar3[2];
    local_248 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)*puVar3);
  }
  local_244 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)puVar3[1]);
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = p_Var10;
  puVar3[1] = 0;
  if (local_1e8 != local_1e0) {
    operator_delete(local_1e8);
  }
  p_Var16 = (_Rb_tree_node_base *)(local_244 + (int)local_248);
  for (p_Var10 = (_Rb_tree_node_base *)(local_248); p_Var10 != p_Var16; p_Var10 = (_Rb_tree_node_base *)(p_Var10 + 1)) {
    iVar4 = tolower((uint)(byte)*p_Var10);
    *p_Var10 = SUB41(iVar4,0);
  }
  if (local_218 != (_Rb_tree_node_base *)local_210) {
    operator_delete(local_218);
  }
  if (local_200 != local_1f8) {
    operator_delete(local_200);
  }
  p_Var11 = (_Rb_tree_node_base *)(local_244);
  p_Var16 = (_Rb_tree_node_base *)(local_248);
  p_Var10 = (_Rb_tree_node_base *)(DAT_004a5934);
  if (DAT_004a5934 == (_Rb_tree_node_base *)0x0) {
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
LAB_000f12e0:
    local_29c = (_Rb_tree_node_base **)(&local_248);
    p_Var10 = (_Rb_tree_node_base *)(FUN_000efe6c((int)(0x4a592c),(_Rb_tree_node_base *)((_Rb_tree_node_base *)pp_Var15),(undefined4 *)(&local_29c)));
    if (*(int *)(p_Var10 + 0x2c) != 0) {
      p_Var10 = (_Rb_tree_node_base *)(DAT_004a5934);
      if (DAT_004a5934 == (_Rb_tree_node_base *)0x0) {
        pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
LAB_000f130c:
        local_298 = (_Rb_tree_node_base **)(&local_248);
        pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
                   FUN_000efe6c((int)(0x4a592c),(_Rb_tree_node_base *)((_Rb_tree_node_base *)pp_Var15),(undefined4 *)(&local_298)));
      }
      else {
LAB_000f0f16:
        p_Var11 = (_Rb_tree_node_base *)(local_244);
        p_Var16 = (_Rb_tree_node_base *)(local_248);
        pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
        do {
          p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0x14));
          p_Var13 = (_Rb_tree_node_base *)(p_Var18);
          if (p_Var11 <= p_Var18) {
            p_Var13 = (_Rb_tree_node_base *)(p_Var11);
          }
          if ((p_Var13 == (_Rb_tree_node_base *)0x0) ||
             (iVar4 = memcmp(*(_Rb_tree_node_base **)(p_Var10 + 0x10),p_Var16,(size_t)p_Var13),
             iVar4 == 0)) {
            iVar4 = (int)p_Var18 - (int)p_Var11;
          }
          if (iVar4 < 0) {
            p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0xc));
          }
          else {
            p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 8));
            pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)p_Var10);
          }
          p_Var10 = (_Rb_tree_node_base *)(p_Var13);
        } while (p_Var13 != (_Rb_tree_node_base *)0x0);
        if (pp_Var15 == &DAT_004a5930) goto LAB_000f130c;
        p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)pp_Var15 + 0x14));
        p_Var10 = (_Rb_tree_node_base *)(p_Var13);
        if (p_Var11 <= p_Var13) {
          p_Var10 = (_Rb_tree_node_base *)(p_Var11);
        }
        if ((p_Var10 == (_Rb_tree_node_base *)0x0) ||
           (iVar4 = memcmp(p_Var16,*(_Rb_tree_node_base **)((int)pp_Var15 + 0x10),(size_t)p_Var10),
           iVar4 == 0)) {
          iVar4 = (int)p_Var11 - (int)p_Var13;
        }
        if (iVar4 < 0) goto LAB_000f130c;
      }
      if (*(_Rb_tree_node_base **)((int)pp_Var15 + 0x2c) == (_Rb_tree_node_base *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std____throw_length_error("basic_string::append");
      }
      std____cxx11__string___M_append((char *)((int)pp_Var15 + 0x28),0x3cc410);
    }
    p_Var10 = (_Rb_tree_node_base *)(DAT_004a5934);
    if (DAT_004a5934 != (_Rb_tree_node_base *)0x0) goto LAB_000f0f54;
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
LAB_000f120e:
    local_294 = (_Rb_tree_node_base **)(&local_248);
    pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
               FUN_000efe6c((int)(0x4a592c),(_Rb_tree_node_base *)((_Rb_tree_node_base *)pp_Var15),(undefined4 *)(&local_294)));
  }
  else {
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
    p_Var13 = (_Rb_tree_node_base *)(DAT_004a5934);
    do {
      p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var13 + 0x14));
      p_Var18 = (_Rb_tree_node_base *)(p_Var12);
      if (p_Var11 <= p_Var12) {
        p_Var18 = (_Rb_tree_node_base *)(p_Var11);
      }
      if ((p_Var18 == (_Rb_tree_node_base *)0x0) ||
         (iVar4 = memcmp(*(_Rb_tree_node_base **)(p_Var13 + 0x10),p_Var16,(size_t)p_Var18),
         iVar4 == 0)) {
        iVar4 = (int)p_Var12 - (int)p_Var11;
      }
      if (iVar4 < 0) {
        p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var13 + 0xc));
      }
      else {
        p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var13 + 8));
        pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)p_Var13);
      }
      p_Var13 = (_Rb_tree_node_base *)(p_Var18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
    if (pp_Var15 == &DAT_004a5930) goto LAB_000f12e0;
    p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)pp_Var15 + 0x14));
    p_Var13 = (_Rb_tree_node_base *)(p_Var18);
    if (p_Var11 <= p_Var18) {
      p_Var13 = (_Rb_tree_node_base *)(p_Var11);
    }
    if ((p_Var13 == (_Rb_tree_node_base *)0x0) ||
       (iVar4 = memcmp(p_Var16,*(_Rb_tree_node_base **)((int)pp_Var15 + 0x10),(size_t)p_Var13),
       iVar4 == 0)) {
      iVar4 = (int)p_Var11 - (int)p_Var18;
    }
    if (iVar4 < 0) goto LAB_000f12e0;
    if (*(_Rb_tree_node_base **)((int)pp_Var15 + 0x2c) != (_Rb_tree_node_base *)0x0)
    goto LAB_000f0f16;
LAB_000f0f54:
    p_Var11 = (_Rb_tree_node_base *)(local_244);
    p_Var16 = (_Rb_tree_node_base *)(local_248);
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
    do {
      p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0x14));
      p_Var13 = (_Rb_tree_node_base *)(p_Var18);
      if (p_Var11 <= p_Var18) {
        p_Var13 = (_Rb_tree_node_base *)(p_Var11);
      }
      if ((p_Var13 == (_Rb_tree_node_base *)0x0) ||
         (iVar4 = memcmp(*(_Rb_tree_node_base **)(p_Var10 + 0x10),p_Var16,(size_t)p_Var13),
         iVar4 == 0)) {
        iVar4 = (int)p_Var18 - (int)p_Var11;
      }
      if (iVar4 < 0) {
        p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0xc));
      }
      else {
        p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 8));
        pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)p_Var10);
      }
      p_Var10 = (_Rb_tree_node_base *)(p_Var13);
    } while (p_Var13 != (_Rb_tree_node_base *)0x0);
    if (pp_Var15 == &DAT_004a5930) goto LAB_000f120e;
    p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)pp_Var15 + 0x14));
    p_Var10 = (_Rb_tree_node_base *)(p_Var13);
    if (p_Var11 <= p_Var13) {
      p_Var10 = (_Rb_tree_node_base *)(p_Var11);
    }
    if ((p_Var10 == (_Rb_tree_node_base *)0x0) ||
       (iVar4 = memcmp(p_Var16,*(_Rb_tree_node_base **)((int)pp_Var15 + 0x10),(size_t)p_Var10),
       iVar4 == 0)) {
      iVar4 = (int)p_Var11 - (int)p_Var13;
    }
    if (iVar4 < 0) goto LAB_000f120e;
  }
  sVar7 = strlen((char *)pbVar14);
  if (0x7fffffffU - (int)*(_Rb_tree_node_base **)((int)pp_Var15 + 0x2c) < sVar7) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)((int)pp_Var15 + 0x28),(uint)pbVar14);
  local_230 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_228);
  sVar7 = strlen((char *)&local_158);
  local_290 = sVar7;
  if (sVar7 < 0x10) {
    p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_228);
    if (sVar7 == 1) {
      local_228[0] = CONCAT31(local_228[0]._1_3_,local_158._0_1_);
    }
    else if (sVar7 != 0) {
      goto LAB_000f1358;
    }
  }
  else {
    p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)
              std____cxx11__string___M_create((uint *)&local_230,(uint)&local_290));
    local_228[0] = local_290;
    local_230 = (_Rb_tree_node_base *)(p_Var10);
LAB_000f1358:
    memcpy(p_Var10,&local_158,sVar7);
    p_Var10 = (_Rb_tree_node_base *)(local_230);
  }
  p_Var10[local_290] = (_Rb_tree_node_base)0x0;
  local_22c = local_290;
  FUN_000ef648((int *)((int *)local_270),(int)(0x4a5944),(undefined4 *)(&local_230));
  if (local_230 != (_Rb_tree_node_base *)local_228) {
    operator_delete(local_230);
  }
  p_Var10 = (_Rb_tree_node_base *)(local_248);
  if (local_248 == (_Rb_tree_node_base *)&local_240) goto LAB_000f0612;
  goto LAB_000f1040;
  while( true ) {
    iVar4 = isspace(uVar20);
    pbVar19 = (byte *)(pbVar19 + 1);
    uVar20 = (uint)*pbVar19;
    if (uVar20 == 0) break;
LAB_000f0b4c:
    pcVar6 = (char *)(strchr("]",uVar20));
    if ((pcVar6 != (char *)0x0) ||
       ((iVar4 != 0 && (pcVar6 = (char *)(strchr(";",uVar20)), pcVar6 != (char *)0x0)))) {
      if (uVar20 == 0x5d) {
        *pbVar19 = 0;
        strncpy((char *)&local_158,(char *)(pbVar14 + 1),0x32);
        local_127 = 0;
        local_124 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)((uint)local_124 & 0xffffff00));
        goto LAB_000f0612;
      }
      break;
    }
  }
  goto LAB_000f0af4;
  while( true ) {
    iVar4 = isspace(uVar20);
    pbVar19 = (byte *)(pbVar19 + 1);
    uVar20 = (uint)*pbVar19;
    if (uVar20 == 0) break;
LAB_000f06b4:
    pcVar6 = (char *)(strchr("=:",uVar20));
    if ((pcVar6 != (char *)0x0) ||
       ((iVar4 != 0 && (pcVar6 = (char *)(strchr(";",uVar20)), pcVar6 != (char *)0x0)))) {
      if (uVar20 == 0x3a || uVar20 == 0x3d) {
        *pbVar19 = 0;
        sVar7 = strlen((char *)pbVar14);
        pbVar8 = (byte *)(pbVar14 + sVar7);
        if (pbVar14 < pbVar8) goto LAB_000f06de;
        goto LAB_000f06ec;
      }
      break;
    }
  }
LAB_000f0af4:
  if (local_2c0 == 0) {
    local_2c0 = local_2f8;
  }
  goto LAB_000f0612;
  while( true ) {
    pbVar8 = (byte *)(pbVar8 + -1);
    *pbVar8 = 0;
    if (pbVar8 == pbVar14) break;
LAB_000f06de:
    iVar4 = isspace((uint)pbVar8[-1]);
    if (iVar4 == 0) break;
  }
LAB_000f06ec:
  pbVar8 = (byte *)(pbVar19 + 1);
  bVar1 = pbVar19[1];
  while (uVar20 = (uint)bVar1, uVar20 != 0) {
    iVar4 = isspace(uVar20);
    if (iVar4 == 0) {
      pbVar19 = (byte *)(pbVar8);
      goto LAB_000f0712;
    }
    pbVar8 = (byte *)(pbVar8 + 1);
    bVar1 = *pbVar8;
  }
LAB_000f09fc:
  sVar7 = strlen((char *)pbVar8);
  pbVar19 = (byte *)(pbVar8 + sVar7);
  if (pbVar8 < pbVar19) {
    do {
      iVar4 = isspace((uint)pbVar19[-1]);
      if (iVar4 == 0) break;
      pbVar19 = (byte *)(pbVar19 + -1);
      *pbVar19 = 0;
    } while (pbVar8 != pbVar19);
  }
  strncpy((char *)&local_124,(char *)pbVar14,0x32);
  local_f3 = 0;
  local_188 = (_Rb_tree_node_base **)(local_180);
  p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)strlen((char *)&local_158));
  local_28c = (_Rb_tree_node_base *)(p_Var10);
  if (p_Var10 < (_Rb_tree_node_base *)0x10) {
    pp_Var15 = (_Rb_tree_node_base **)(local_180);
    if (p_Var10 == (_Rb_tree_node_base *)0x1) {
      local_180[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_180[0]._1_3_,local_158._0_1_));
    }
    else if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      goto LAB_000f13e8;
    }
  }
  else {
    pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
               std____cxx11__string___M_create((uint *)&local_188,(uint)&local_28c));
    local_180[0] = (_Rb_tree_node_base *)(local_28c);
    local_188 = (_Rb_tree_node_base **)(pp_Var15);
LAB_000f13e8:
    memcpy(pp_Var15,&local_158,(size_t)p_Var10);
    pp_Var15 = (_Rb_tree_node_base **)(local_188);
  }
  local_184 = (_Rb_tree_node_base *)(local_28c);
  *(_Rb_tree_node_base *)((int)pp_Var15 + (int)local_28c) = (_Rb_tree_node_base)0x0;
  local_1a0 = (_Rb_tree_node_base **)(local_198);
  p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)strlen((char *)pbVar14));
  local_288 = (_Rb_tree_node_base *)(p_Var10);
  if (p_Var10 < (_Rb_tree_node_base *)0x10) {
    pp_Var15 = (_Rb_tree_node_base **)(local_198);
    if (p_Var10 == (_Rb_tree_node_base *)0x1) {
      local_198[0] = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_198[0]._1_3_,*pbVar14));
    }
    else if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      goto LAB_000f13c2;
    }
  }
  else {
    pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
               std____cxx11__string___M_create((uint *)&local_1a0,(uint)&local_288));
    local_198[0] = (_Rb_tree_node_base *)(local_288);
    local_1a0 = (_Rb_tree_node_base **)(pp_Var15);
LAB_000f13c2:
    memcpy(pp_Var15,pbVar14,(size_t)p_Var10);
    pp_Var15 = (_Rb_tree_node_base **)(local_1a0);
  }
  pp_Var2 = (_Rb_tree_node_base **)(local_188);
  local_19c = (_Rb_tree_node_base *)(local_288);
  *(_Rb_tree_node_base *)((int)pp_Var15 + (int)local_288) = (_Rb_tree_node_base)0x0;
  p_Var10 = (_Rb_tree_node_base *)(local_184);
  local_170 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_168);
  if (local_188 != (_Rb_tree_node_base **)-(int)local_184 && local_188 == (_Rb_tree_node_base **)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_284 = (_Rb_tree_node_base *)(local_184);
  if (local_184 < (_Rb_tree_node_base *)0x10) {
    if (local_184 == (_Rb_tree_node_base *)0x1) {
      local_168 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)CONCAT31(local_168._1_3_,*(undefined1 *)local_188));
    }
    else if (local_184 != (_Rb_tree_node_base *)0x0) goto LAB_000f137a;
  }
  else {
    local_170 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)
                std____cxx11__string___M_create((uint *)&local_170,(uint)&local_284));
    local_168 = (_Rb_tree_node_base *)(local_284);
LAB_000f137a:
    memcpy(local_170,pp_Var2,(size_t)p_Var10);
  }
  local_170[(int)local_284] = (_Rb_tree_node_base)0x0;
  local_16c = (_Rb_tree_node_base *)(local_284);
  if (local_284 == (_Rb_tree_node_base *)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)&local_170,0x3d0834);
  puVar9 = (uint *)((uint *)std____cxx11__string___M_append((char *)&local_170,(uint)local_1a0));
  p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(puVar9 + 2));
  if ((_Rb_tree_node_base *)*puVar9 == p_Var10) {
    local_1c8 = *(uint *)p_Var10;
    uStack_1c4 = puVar9[3];
    uStack_1c0 = puVar9[4];
    uStack_1bc = puVar9[5];
    local_1d0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_1c8);
  }
  else {
    local_1c8 = puVar9[2];
    local_1d0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)*puVar9);
  }
  local_1cc = (_Rb_tree_node_base *)((_Rb_tree_node_base *)puVar9[1]);
  *(undefined1 *)(puVar9 + 2) = 0;
  *puVar9 = (uint)p_Var10;
  puVar9[1] = 0;
  if (local_170 != (_Rb_tree_node_base *)&local_168) {
    operator_delete(local_170);
  }
  p_Var16 = (_Rb_tree_node_base *)(local_1cc + (int)local_1d0);
  for (p_Var10 = (_Rb_tree_node_base *)(local_1d0); p_Var10 != p_Var16; p_Var10 = (_Rb_tree_node_base *)(p_Var10 + 1)) {
    iVar4 = tolower((uint)(byte)*p_Var10);
    *p_Var10 = SUB41(iVar4,0);
  }
  if (local_1a0 != local_198) {
    operator_delete(local_1a0);
  }
  if (local_188 != local_180) {
    operator_delete(local_188);
  }
  p_Var16 = (_Rb_tree_node_base *)(local_1cc);
  p_Var10 = (_Rb_tree_node_base *)(local_1d0);
  local_30c = (_Rb_tree_node_base *)(DAT_004a5934);
  if (DAT_004a5934 == (_Rb_tree_node_base *)0x0) {
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
LAB_000f12a2:
    local_280 = (_Rb_tree_node_base **)(&local_1d0);
    p_Var10 = (_Rb_tree_node_base *)(FUN_000efe6c((int)(0x4a592c),(_Rb_tree_node_base *)((_Rb_tree_node_base *)pp_Var15),(undefined4 *)(&local_280)));
    local_30c = (_Rb_tree_node_base *)(DAT_004a5934);
    if (*(int *)(p_Var10 + 0x2c) != 0) {
      if (DAT_004a5934 == (_Rb_tree_node_base *)0x0) {
        pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
LAB_000f12ca:
        local_27c = (_Rb_tree_node_base **)(&local_1d0);
        pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
                   FUN_000efe6c((int)(0x4a592c),(_Rb_tree_node_base *)((_Rb_tree_node_base *)pp_Var15),(undefined4 *)(&local_27c)));
      }
      else {
LAB_000f107a:
        p_Var16 = (_Rb_tree_node_base *)(local_1cc);
        p_Var10 = (_Rb_tree_node_base *)(local_1d0);
        pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
        do {
          p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_30c + 0x14));
          p_Var11 = (_Rb_tree_node_base *)(p_Var13);
          if (p_Var16 <= p_Var13) {
            p_Var11 = (_Rb_tree_node_base *)(p_Var16);
          }
          if ((p_Var11 == (_Rb_tree_node_base *)0x0) ||
             (iVar4 = memcmp(*(void **)(local_30c + 0x10),p_Var10,(size_t)p_Var11), iVar4 == 0)) {
            iVar4 = (int)p_Var13 - (int)p_Var16;
          }
          if (iVar4 < 0) {
            p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_30c + 0xc));
          }
          else {
            p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_30c + 8));
            pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)local_30c);
          }
          local_30c = (_Rb_tree_node_base *)(p_Var11);
        } while (p_Var11 != (_Rb_tree_node_base *)0x0);
        if (pp_Var15 == &DAT_004a5930) goto LAB_000f12ca;
        p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)pp_Var15 + 0x14));
        p_Var11 = (_Rb_tree_node_base *)(p_Var13);
        if (p_Var16 <= p_Var13) {
          p_Var11 = (_Rb_tree_node_base *)(p_Var16);
        }
        if ((p_Var11 == (_Rb_tree_node_base *)0x0) ||
           (iVar4 = memcmp(p_Var10,*(void **)((int)pp_Var15 + 0x10),(size_t)p_Var11), iVar4 == 0)) {
          iVar4 = (int)p_Var16 - (int)p_Var13;
        }
        if (iVar4 < 0) goto LAB_000f12ca;
      }
      if (*(int *)((int)pp_Var15 + 0x2c) == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std____throw_length_error("basic_string::append");
      }
      std____cxx11__string___M_append((char *)((int)pp_Var15 + 0x28),0x3cc410);
    }
    local_30c = (_Rb_tree_node_base *)(DAT_004a5934);
    if (DAT_004a5934 != (_Rb_tree_node_base *)0x0) goto LAB_000f10b6;
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
LAB_000f128a:
    local_278 = (_Rb_tree_node_base **)(&local_1d0);
    pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)
               FUN_000efe6c((int)(0x4a592c),(_Rb_tree_node_base *)((_Rb_tree_node_base *)pp_Var15),(undefined4 *)(&local_278)));
  }
  else {
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
    p_Var11 = (_Rb_tree_node_base *)(DAT_004a5934);
    do {
      p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 0x14));
      p_Var13 = (_Rb_tree_node_base *)(p_Var16);
      if (p_Var18 <= p_Var16) {
        p_Var13 = (_Rb_tree_node_base *)(p_Var18);
      }
      if ((p_Var13 == (_Rb_tree_node_base *)0x0) ||
         (iVar4 = memcmp(*(_Rb_tree_node_base **)(p_Var11 + 0x10),p_Var10,(size_t)p_Var13),
         iVar4 == 0)) {
        iVar4 = (int)p_Var18 - (int)p_Var16;
      }
      if (iVar4 < 0) {
        p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 0xc));
      }
      else {
        p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 8));
        pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)p_Var11);
      }
      p_Var11 = (_Rb_tree_node_base *)(p_Var13);
    } while (p_Var13 != (_Rb_tree_node_base *)0x0);
    if (pp_Var15 == &DAT_004a5930) goto LAB_000f12a2;
    p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)pp_Var15 + 0x14));
    p_Var11 = (_Rb_tree_node_base *)(p_Var16);
    if (p_Var13 <= p_Var16) {
      p_Var11 = (_Rb_tree_node_base *)(p_Var13);
    }
    if ((p_Var11 == (_Rb_tree_node_base *)0x0) ||
       (iVar4 = memcmp(p_Var10,*(_Rb_tree_node_base **)((int)pp_Var15 + 0x10),(size_t)p_Var11),
       iVar4 == 0)) {
      iVar4 = (int)p_Var16 - (int)p_Var13;
    }
    if (iVar4 < 0) goto LAB_000f12a2;
    if (*(_Rb_tree_node_base **)((int)pp_Var15 + 0x2c) != (_Rb_tree_node_base *)0x0)
    goto LAB_000f107a;
LAB_000f10b6:
    p_Var16 = (_Rb_tree_node_base *)(local_1cc);
    p_Var10 = (_Rb_tree_node_base *)(local_1d0);
    pp_Var15 = (_Rb_tree_node_base **)(&DAT_004a5930);
    do {
      p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_30c + 0x14));
      p_Var11 = (_Rb_tree_node_base *)(p_Var16);
      if (p_Var13 <= p_Var16) {
        p_Var11 = (_Rb_tree_node_base *)(p_Var13);
      }
      if ((p_Var11 == (_Rb_tree_node_base *)0x0) ||
         (iVar4 = memcmp(*(_Rb_tree_node_base **)(local_30c + 0x10),p_Var10,(size_t)p_Var11),
         iVar4 == 0)) {
        iVar4 = (int)p_Var13 - (int)p_Var16;
      }
      if (iVar4 < 0) {
        p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_30c + 0xc));
      }
      else {
        p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_30c + 8));
        pp_Var15 = (_Rb_tree_node_base **)((_Rb_tree_node_base **)local_30c);
      }
      local_30c = (_Rb_tree_node_base *)(p_Var11);
    } while (p_Var11 != (_Rb_tree_node_base *)0x0);
    if (pp_Var15 == &DAT_004a5930) goto LAB_000f128a;
    p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((int)pp_Var15 + 0x14));
    p_Var11 = (_Rb_tree_node_base *)(p_Var16);
    if (p_Var13 <= p_Var16) {
      p_Var11 = (_Rb_tree_node_base *)(p_Var13);
    }
    if ((p_Var11 == (_Rb_tree_node_base *)0x0) ||
       (iVar4 = memcmp(p_Var10,*(_Rb_tree_node_base **)((int)pp_Var15 + 0x10),(size_t)p_Var11),
       iVar4 == 0)) {
      iVar4 = (int)p_Var16 - (int)p_Var13;
    }
    if (iVar4 < 0) goto LAB_000f128a;
  }
  sVar7 = strlen((char *)pbVar8);
  if (0x7fffffffU - (int)*(_Rb_tree_node_base **)((int)pp_Var15 + 0x2c) < sVar7) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)((int)pp_Var15 + 0x28),(uint)pbVar8);
  local_1b8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_1b0);
  sVar7 = strlen((char *)&local_158);
  local_274 = sVar7;
  if (sVar7 < 0x10) {
    p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_1b0);
    if (sVar7 == 1) {
      local_1b0[0] = CONCAT31(local_1b0[0]._1_3_,local_158._0_1_);
    }
    else if (sVar7 != 0) {
      goto LAB_000f1334;
    }
  }
  else {
    p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)
              std____cxx11__string___M_create((uint *)&local_1b8,(uint)&local_274));
    local_1b0[0] = local_274;
    local_1b8 = (_Rb_tree_node_base *)(p_Var10);
LAB_000f1334:
    memcpy(p_Var10,&local_158,sVar7);
    p_Var10 = (_Rb_tree_node_base *)(local_1b8);
  }
  p_Var10[local_274] = (_Rb_tree_node_base)0x0;
  local_1b4 = local_274;
  FUN_000ef648((int *)((int *)local_268),(int)(0x4a5944),(undefined4 *)(&local_1b8));
  if (local_1b8 != (_Rb_tree_node_base *)local_1b0) {
    operator_delete(local_1b8);
  }
  p_Var10 = (_Rb_tree_node_base *)(local_1d0);
  if (local_1d0 == (_Rb_tree_node_base *)&local_1c8) goto LAB_000f0612;
LAB_000f1040:
  operator_delete(p_Var10);
  goto LAB_000f0612;
LAB_000f0712:
  iVar4 = isspace(uVar20);
  uVar20 = (uint)pbVar19[1];
  if (uVar20 == 0) goto LAB_000f09fc;
  if ((iVar4 != 0) && (pcVar6 = (char *)(strchr(";",uVar20)), pcVar6 != (char *)0x0)) {
    pbVar19[1] = 0;
    goto LAB_000f09fc;
  }
  pbVar19 = (byte *)(pbVar19 + 1);
  goto LAB_000f0712;
}

