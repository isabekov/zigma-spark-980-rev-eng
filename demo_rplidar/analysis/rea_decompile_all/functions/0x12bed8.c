// rea decompile_all
// name: FUN_0012bed8
// address: 0x12bed8
// body: available
// range: 0x12bed8-0x12c1ed inclusive
// range: 0x12c200-0x12c751 inclusive
// range: 0x12c764-0x12c8fb inclusive
// range: 0x12c900-0x12ca1b inclusive
// range: 0x12ca24-0x12ccb5 inclusive
// range: 0x12ccbe-0x12cd91 inclusive
// range: 0x12cda4-0x12d1c3 inclusive
// range: 0x12d1f4-0x12d579 inclusive
// range: 0x12d582-0x12db63 inclusive
// range: 0x12db76-0x12dc01 inclusive
// range: 0x12dc32-0x12dc3b inclusive
// range: 0x12dc40-0x12dc89 inclusive
// range: 0x12dc8e-0x12dcc7 inclusive
// range: 0x12dcd2-0x12dced inclusive
// range: 0x12dcfa-0x12dd41 inclusive
// range: 0x12dd44-0x12dd4f inclusive
// range: 0x12dd58-0x12ded1 inclusive
// range: 0x12def4-0x12df57 inclusive
// range: 0x12df62-0x12e31f inclusive
// range: 0x12e32e-0x12e37f inclusive
// range: 0x12e382-0x12e4af inclusive
// range: 0x12e4bc-0x12e53f inclusive
// range: 0x12e542-0x12e567 inclusive
// range: 0x12e572-0x12e5af inclusive
// range: 0x12e5c6-0x12e6bd inclusive
// range: 0x12e6d0-0x12e6e1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0012bed8(uint *param_1,int *param_2,int param_3,int param_4,_Rb_tree_node_base *param_5,
                 short param_6,int param_7,int *param_8,int *param_9,undefined1 *param_10,
                 char param_11)

{
  byte bVar1;
  longlong lVar2;
  _Rb_tree_node_base *p_Var3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  ostream *poVar7;
  int *piVar8;
  undefined4 *puVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *extraout_r1;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  _Rb_tree_node_base *p_Var15;
  _Rb_tree_node_base *extraout_r2;
  _Rb_tree_node_base *extraout_r2_00;
  int iVar16;
  int iVar17;
  uint extraout_r2_01;
  int extraout_r2_02;
  undefined8 *******pppppppuVar18;
  undefined8 *******pppppppuVar19;
  undefined8 *******extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  _Rb_tree_node_base *extraout_r2_07;
  _Rb_tree_node_base *extraout_r2_08;
  _Rb_tree_node_base *p_Var20;
  _Rb_tree_node_base *p_Var21;
  _Rb_tree_node_base *p_Var22;
  _Rb_tree_node_base *p_Var23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  _Rb_tree_node_base *p_Var27;
  uint uVar28;
  _Rb_tree_node_base *p_Var29;
  int iVar30;
  _Rb_tree_node_base *p_Var31;
  int iVar32;
  undefined8 ******ppppppuVar33;
  _Rb_tree_node_base *p_Var34;
  _Rb_tree_node_base *p_Var35;
  _Rb_tree_node_base *p_Var36;
  int iVar37;
  _Rb_tree_node_base **pp_Var38;
  _Rb_tree_node_base **pp_Var39;
  undefined8 *******pppppppuVar40;
  uint extraout_r12;
  bool bVar41;
  uint local_30c;
  _Rb_tree_node_base *local_308;
  _Rb_tree_node_base *local_300;
  _Rb_tree_node_base *local_2fc;
  int local_2f0;
  int local_2ec;
  _Rb_tree_node_base *local_2e4;
  _Rb_tree_node_base *local_2dc;
  _Rb_tree_node_base *local_2d8;
  _Rb_tree_node_base *local_2d4;
  _Rb_tree_node_base *local_2d0;
  uint local_2cc;
  int local_2c0;
  int local_2bc;
  uint local_2b4;
  int local_2b0;
  int local_2ac;
  undefined8 *******local_27c;
  _Rb_tree_node_base *ap_Stack_278 [2];
  _Rb_tree_node_base *local_270 [2];
  _Rb_tree_node_base *local_268;
  _Rb_tree_node_base *local_264;
  _Rb_tree_node_base *local_260;
  _Rb_tree_node_base *local_25c;
  _Rb_tree_node_base *local_258;
  undefined4 local_254;
  _Rb_tree_node_base *local_250;
  _Rb_tree_node_base *local_24c;
  _Rb_tree_node_base *local_248;
  undefined4 local_244;
  _Rb_tree_node_base *local_240;
  int local_23c;
  _Rb_tree_node_base *local_238;
  int local_234;
  _Rb_tree_node_base *local_228;
  _Rb_tree_node_base *local_224;
  _Rb_tree_node_base *local_220;
  _Rb_tree_node_base *local_21c;
  int local_218;
  int *local_1fc;
  _Rb_tree_node_base a_Stack_1f0 [4];
  undefined4 local_1ec;
  _Rb_tree_node_base *local_1e8;
  _Rb_tree_node_base *local_1e4;
  _Rb_tree_node_base *local_1e0;
  undefined4 local_1dc;
  undefined4 local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int *local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  int *local_190;
  _Rb_tree_node_base *local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  int local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  int *local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 *local_158;
  undefined4 *local_154;
  undefined4 local_150;
  undefined4 local_14c;
  _Rb_tree_node_base *local_148;
  _Rb_tree_node_base *local_144;
  _Rb_tree_node_base *local_140;
  _Rb_tree_node_base *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  _Rb_tree_node_base **local_120;
  undefined4 *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 *local_e8;
  _Rb_tree_node_base **local_e4;
  _Rb_tree_node_base *local_e0;
  undefined4 local_dc;
  
  iVar30 = (int)param_6;
  if (DAT_004c0bcd != '\0') {
    return 0;
  }
  p_Var36 = (_Rb_tree_node_base *)0xffffffff;
  local_308 = (_Rb_tree_node_base *)0xffffffff;
  local_300 = (_Rb_tree_node_base *)0xffffffff;
  local_2fc = (_Rb_tree_node_base *)0xffffffff;
  local_2dc = (_Rb_tree_node_base *)0xffffffff;
  local_2d4 = (_Rb_tree_node_base *)0xffffffff;
  local_2d8 = (_Rb_tree_node_base *)0xffffffff;
  local_2d0 = (_Rb_tree_node_base *)0xffffffff;
  local_2c0 = 0;
LAB_0012bf40:
  local_268 = (_Rb_tree_node_base *)0xffffffff;
  local_264 = (_Rb_tree_node_base *)0xffffffff;
  local_260 = (_Rb_tree_node_base *)0xffffffff;
  local_25c = (_Rb_tree_node_base *)0xffffffff;
  if (iVar30 == 2) {
    p_Var3 = *(_Rb_tree_node_base **)(param_3 + 0xc);
    if ((_Rb_tree_node_base *)(param_3 + 4) != p_Var3) {
      iVar32 = *param_2;
      do {
        iVar13 = *(int *)(p_Var3 + 0x10);
        if (iVar13 < iVar32) {
          if (*(int *)(p_Var3 + 0x14) != 0) {
            *(int *)param_5 = iVar13;
          }
        }
        else if ((iVar32 < iVar13) && (*(int *)(p_Var3 + 0x14) != 0)) {
          *(int *)(param_5 + 4) = iVar13;
          break;
        }
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
      } while ((_Rb_tree_node_base *)(param_3 + 4) != p_Var3);
    }
    p_Var3 = (_Rb_tree_node_base *)param_8[2];
    p_Var31 = *(_Rb_tree_node_base **)(param_4 + 0xc);
    *(_Rb_tree_node_base **)(param_5 + 0xc) = p_Var3;
    if ((_Rb_tree_node_base *)(param_4 + 4) != p_Var31) {
      p_Var29 = p_Var3;
      while( true ) {
        if ((*(int *)(p_Var31 + 0x10) < (int)p_Var29) && (*(int *)(p_Var31 + 0x14) != 0)) {
          *(int *)(param_5 + 8) = *(int *)(p_Var31 + 0x10);
        }
        p_Var31 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var31);
        if ((_Rb_tree_node_base *)(param_4 + 4) == p_Var31) break;
        p_Var29 = (_Rb_tree_node_base *)param_8[2];
      }
    }
    p_Var31 = *(_Rb_tree_node_base **)(param_5 + 8);
    if (p_Var31 == (_Rb_tree_node_base *)0xffffffff) goto LAB_0012cd3c;
    if ((_Rb_tree_node_base *)0x14 < p_Var3 + (10 - (int)p_Var31)) goto LAB_0012cd3c;
    p_Var3 = param_5 + 8;
LAB_0012dd5c:
    puVar9 = (undefined4 *)FUN_0012be54(param_4,p_Var3);
    *puVar9 = 0;
    goto LAB_0012d440;
  }
  if (iVar30 < 3) {
    if (iVar30 == 0) {
      p_Var29 = (_Rb_tree_node_base *)*param_8;
      p_Var3 = *(_Rb_tree_node_base **)(param_3 + 0xc);
      *(_Rb_tree_node_base **)(param_5 + 4) = p_Var29;
      if ((_Rb_tree_node_base *)(param_3 + 4) != p_Var3) {
        p_Var31 = p_Var29;
        while( true ) {
          if ((*(int *)(p_Var3 + 0x10) < (int)p_Var31) && (*(int *)(p_Var3 + 0x14) != 0)) {
            *(int *)param_5 = *(int *)(p_Var3 + 0x10);
          }
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
          if ((_Rb_tree_node_base *)(param_3 + 4) == p_Var3) break;
          p_Var31 = (_Rb_tree_node_base *)*param_8;
        }
      }
      p_Var3 = *(_Rb_tree_node_base **)(param_4 + 0xc);
      if (p_Var3 != (_Rb_tree_node_base *)(param_4 + 4)) {
        iVar32 = param_2[1];
        do {
          iVar13 = *(int *)(p_Var3 + 0x10);
          if (iVar13 < iVar32) {
            if (*(int *)(p_Var3 + 0x14) != 0) {
              *(int *)(param_5 + 8) = iVar13;
            }
          }
          else if ((iVar32 < iVar13) && (*(int *)(p_Var3 + 0x14) != 0)) {
            *(int *)(param_5 + 0xc) = iVar13;
            break;
          }
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
        } while (p_Var3 != (_Rb_tree_node_base *)(param_4 + 4));
      }
      p_Var34 = *(_Rb_tree_node_base **)param_5;
      if (p_Var34 != (_Rb_tree_node_base *)0xffffffff) {
        if ((_Rb_tree_node_base *)0x14 < p_Var29 + (10 - (int)p_Var34)) goto LAB_0012d0b6;
        p_Var3 = param_5;
LAB_0012dc6c:
        puVar9 = (undefined4 *)FUN_0012be54(param_3,p_Var3);
        *puVar9 = 0;
        goto LAB_0012d440;
      }
    }
    else {
      if (iVar30 != 1) goto LAB_0012d0c0;
      p_Var34 = (_Rb_tree_node_base *)param_8[1];
      p_Var3 = *(_Rb_tree_node_base **)(param_3 + 0xc);
      *(_Rb_tree_node_base **)param_5 = p_Var34;
      for (; (_Rb_tree_node_base *)(param_3 + 4) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
        p_Var29 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
        if (((int)p_Var34 < (int)p_Var29) && (*(int *)(p_Var3 + 0x14) != 0)) {
          *(_Rb_tree_node_base **)(param_5 + 4) = p_Var29;
          goto LAB_0012bf92;
        }
      }
      p_Var29 = *(_Rb_tree_node_base **)(param_5 + 4);
LAB_0012bf92:
      p_Var3 = *(_Rb_tree_node_base **)(param_4 + 0xc);
      if ((_Rb_tree_node_base *)(param_4 + 4) != p_Var3) {
        iVar32 = param_2[1];
        do {
          iVar13 = *(int *)(p_Var3 + 0x10);
          if (iVar13 < iVar32) {
            if (*(int *)(p_Var3 + 0x14) != 0) {
              *(int *)(param_5 + 8) = iVar13;
            }
          }
          else if ((iVar32 < iVar13) && (*(int *)(p_Var3 + 0x14) != 0)) {
            *(int *)(param_5 + 0xc) = iVar13;
            break;
          }
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
        } while ((_Rb_tree_node_base *)(param_4 + 4) != p_Var3);
      }
      if (p_Var29 == (_Rb_tree_node_base *)0xffffffff) {
LAB_0012d0b6:
        p_Var31 = *(_Rb_tree_node_base **)(param_5 + 8);
        p_Var3 = *(_Rb_tree_node_base **)(param_5 + 0xc);
        goto LAB_0012bfda;
      }
      if (p_Var29 + (10 - (int)p_Var34) < (_Rb_tree_node_base *)0x15) {
        p_Var3 = param_5 + 4;
        goto LAB_0012dc6c;
      }
    }
  }
  else {
    if (iVar30 == 3) {
      p_Var3 = *(_Rb_tree_node_base **)(param_3 + 0xc);
      if (p_Var3 == (_Rb_tree_node_base *)(param_3 + 4)) goto LAB_0012ccfc;
      iVar32 = *param_2;
      goto LAB_0012ccea;
    }
    if (iVar30 != 99) {
LAB_0012d0c0:
      p_Var34 = *(_Rb_tree_node_base **)param_5;
      p_Var29 = *(_Rb_tree_node_base **)(param_5 + 4);
      p_Var31 = *(_Rb_tree_node_base **)(param_5 + 8);
      p_Var3 = *(_Rb_tree_node_base **)(param_5 + 0xc);
      goto LAB_0012bfda;
    }
    p_Var3 = *(_Rb_tree_node_base **)(param_3 + 0xc);
    if (p_Var3 != (_Rb_tree_node_base *)(param_3 + 4)) {
      iVar32 = *param_2;
      do {
        p_Var29 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
        if ((int)p_Var29 < iVar32) {
          if (*(int *)(p_Var3 + 0x14) != 0) {
            *(_Rb_tree_node_base **)param_5 = p_Var29;
          }
        }
        else if ((iVar32 < (int)p_Var29) && (*(int *)(p_Var3 + 0x14) != 0)) {
          p_Var31 = *(_Rb_tree_node_base **)(param_4 + 0xc);
          *(_Rb_tree_node_base **)(param_5 + 4) = p_Var29;
          if (p_Var31 != (_Rb_tree_node_base *)(param_4 + 4)) goto LAB_0012cab6;
          goto LAB_0012d3cc;
        }
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
      } while (p_Var3 != (_Rb_tree_node_base *)(param_3 + 4));
    }
    p_Var31 = *(_Rb_tree_node_base **)(param_4 + 0xc);
    p_Var29 = *(_Rb_tree_node_base **)(param_5 + 4);
    if (p_Var31 != (_Rb_tree_node_base *)(param_4 + 4)) {
LAB_0012cab6:
      iVar32 = param_2[1];
      do {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var31 + 0x10);
        if ((int)p_Var3 < iVar32) {
          if (*(int *)(p_Var31 + 0x14) != 0) {
            *(_Rb_tree_node_base **)(param_5 + 8) = p_Var3;
          }
        }
        else if ((iVar32 < (int)p_Var3) && (*(int *)(p_Var31 + 0x14) != 0)) {
          *(_Rb_tree_node_base **)(param_5 + 0xc) = p_Var3;
          p_Var34 = *(_Rb_tree_node_base **)param_5;
          p_Var31 = *(_Rb_tree_node_base **)(param_5 + 8);
          goto LAB_0012bfda;
        }
        p_Var31 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var31);
      } while (p_Var31 != (_Rb_tree_node_base *)(param_4 + 4));
    }
LAB_0012d3cc:
    p_Var34 = *(_Rb_tree_node_base **)param_5;
  }
  p_Var31 = *(_Rb_tree_node_base **)(param_5 + 8);
  p_Var3 = *(_Rb_tree_node_base **)(param_5 + 0xc);
LAB_0012bfda:
  do {
    uVar4 = (uint)(p_Var29 == (_Rb_tree_node_base *)0xffffffff);
    if (p_Var34 == (_Rb_tree_node_base *)0xffffffff) {
      uVar4 = 1;
    }
    uVar14 = (uint)(p_Var3 == (_Rb_tree_node_base *)0xffffffff);
    uVar4 = uVar14 | uVar4 | p_Var31 == (_Rb_tree_node_base *)0xffffffff;
    p_Var27 = p_Var29;
    local_268 = p_Var34;
    local_264 = p_Var29;
    local_260 = p_Var31;
    local_25c = p_Var3;
    if (uVar4 != 0) goto LAB_0012c9e8;
    if ((p_Var29 == (_Rb_tree_node_base *)0xffffffff || p_Var31 == (_Rb_tree_node_base *)0xffffffff)
       && (iVar30 != 99)) {
      uVar14 = 0;
      goto LAB_0012c9f0;
    }
    p_Var29 = p_Var29 + 0xf;
    if ((int)p_Var34 < 0x10) {
      p_Var34 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var34 = p_Var34 + -0xf;
    }
    if ((int)p_Var31 < 0x10) {
      p_Var31 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var31 = p_Var31 + -0xf;
    }
    if ((int)param_1[3] <= (int)p_Var29) {
      p_Var29 = (_Rb_tree_node_base *)(param_1[3] - 1);
    }
    p_Var3 = p_Var3 + 0xf;
    local_144 = (_Rb_tree_node_base *)((undefined4 *)param_1[10])[1];
    p_Var27 = (_Rb_tree_node_base *)&local_1b8;
    local_148 = *(_Rb_tree_node_base **)param_1[10];
    if ((int)param_1[2] <= (int)p_Var3) {
      p_Var3 = (_Rb_tree_node_base *)(param_1[2] - 1);
    }
    local_1b8 = 0x42ff0000;
    local_190 = &local_1b0;
    local_184 = 0;
    local_188 = 0;
    local_1ac = 0;
    local_1b0 = 0;
    local_1b4 = 0;
    local_198 = 0;
    local_19c = 0;
    local_1a0 = 0;
    local_1a8 = 0;
    local_1a4 = (int *)0x0;
    local_194 = 0;
    local_110 = 0x4024000000000000;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_18c = (_Rb_tree_node_base *)&local_188;
    FUN_00284354(p_Var27,2,&local_148,*param_1 & 0xfff);
    FUN_0029c3c0(p_Var27,(_Rb_tree_node_base *)&local_110);
    if (((int)p_Var31 <= (int)p_Var3) && ((int)p_Var34 <= (int)p_Var29)) {
      do {
        p_Var36 = p_Var34;
        do {
          p_Var36[*(int *)local_18c * (int)p_Var31 + local_1a8] =
               p_Var36[*(int *)param_1[0xb] * (int)p_Var31 + param_1[4]];
          p_Var36 = p_Var36 + 1;
        } while (p_Var36 != p_Var29 + 1);
        p_Var31 = p_Var31 + 1;
      } while (p_Var31 != p_Var3 + 1);
    }
    if ((int)local_268 < 0x10) {
      local_2e4 = (_Rb_tree_node_base *)0x0;
    }
    else {
      local_2e4 = local_268 + -0xf;
    }
    p_Var36 = local_268 + 0xf;
    uVar4 = param_1[3];
    p_Var3 = a_Stack_1f0;
    p_Var31 = (_Rb_tree_node_base *)&local_1ec;
    local_1ec = 0;
    if ((int)uVar4 <= (int)p_Var36) {
      p_Var36 = (_Rb_tree_node_base *)(uVar4 - 1);
    }
    local_1e8 = (_Rb_tree_node_base *)0x0;
    p_Var29 = local_260 + 0xf;
    if ((int)local_260 < 0x10) {
      p_Var20 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var20 = local_260 + -0xf;
    }
    local_1dc = 0;
    uVar14 = param_1[2];
    if ((int)uVar14 <= (int)p_Var29) {
      p_Var29 = (_Rb_tree_node_base *)(uVar14 - 1);
    }
    if ((int)local_264 < 0x10) {
      local_308 = (_Rb_tree_node_base *)0x0;
    }
    else {
      local_308 = local_264 + -0xf;
    }
    local_2fc = local_264 + 0xf;
    if ((int)uVar4 <= (int)local_2fc) {
      local_2fc = (_Rb_tree_node_base *)(uVar4 - 1);
    }
    if ((int)local_25c < 0x10) {
      p_Var10 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var10 = local_25c + -0xf;
    }
    local_300 = local_25c + 0xf;
    if ((int)uVar14 <= (int)local_300) {
      local_300 = (_Rb_tree_node_base *)(uVar14 - 1);
    }
    *(undefined4 *)param_5 = 0;
    local_1e4 = p_Var31;
    local_1e0 = p_Var31;
    FUN_0003226c(p_Var3,0);
    local_1e8 = (_Rb_tree_node_base *)0x0;
    local_1e4 = p_Var31;
    local_1e0 = p_Var31;
    local_1dc = 0;
    p_Var34 = (_Rb_tree_node_base *)0x0;
    if ((int)local_300 < (int)p_Var20) {
      FUN_0003226c(p_Var3);
      p_Var34 = (_Rb_tree_node_base *)0x0;
      local_1e8 = (_Rb_tree_node_base *)0x0;
      local_1dc = 0;
      *(undefined4 *)(param_5 + 4) = 0;
      local_1e4 = p_Var31;
      local_1e0 = p_Var31;
    }
    else {
      p_Var35 = p_Var20;
      do {
        local_110 = CONCAT44(local_110._4_4_,local_2e4);
        if ((int)local_2e4 <= (int)p_Var36) {
          p_Var15 = local_2e4;
          do {
            while (p_Var15[*(int *)local_18c * (int)p_Var35 + local_1a8] == (_Rb_tree_node_base)0x0)
            {
              p_Var5 = p_Var31;
              if (p_Var34 == (_Rb_tree_node_base *)0x0) {
LAB_0012c240:
                local_270[0] = (_Rb_tree_node_base *)&local_110;
                p_Var5 = (_Rb_tree_node_base *)FUN_0012a6a8(p_Var3,p_Var5,local_270);
                p_Var34 = local_1e8;
                p_Var15 = (_Rb_tree_node_base *)local_110;
              }
              else {
                p_Var23 = p_Var34;
                do {
                  if (*(int *)(p_Var23 + 0x10) < (int)p_Var15) {
                    p_Var21 = *(_Rb_tree_node_base **)(p_Var23 + 0xc);
                  }
                  else {
                    p_Var21 = *(_Rb_tree_node_base **)(p_Var23 + 8);
                    p_Var5 = p_Var23;
                  }
                  p_Var23 = p_Var21;
                } while (p_Var21 != (_Rb_tree_node_base *)0x0);
                if (p_Var5 == p_Var31) goto LAB_0012c240;
                if ((int)p_Var15 < *(int *)(p_Var5 + 0x10)) goto LAB_0012c240;
              }
              p_Var15 = p_Var15 + 1;
              *(int *)(p_Var5 + 0x14) = *(int *)(p_Var5 + 0x14) + 1;
              local_110 = CONCAT44(local_110._4_4_,p_Var15);
              if ((int)p_Var36 < (int)p_Var15) goto LAB_0012c264;
            }
            p_Var15 = p_Var15 + 1;
            local_110 = CONCAT44(local_110._4_4_,p_Var15);
          } while ((int)p_Var15 <= (int)p_Var36);
        }
LAB_0012c264:
        p_Var35 = p_Var35 + 1;
      } while ((int)p_Var35 <= (int)local_300);
      if (local_1e4 != p_Var31) {
        iVar32 = 0;
        p_Var35 = local_1e4;
        do {
          iVar13 = *(int *)(p_Var35 + 0x14);
          if (iVar32 < iVar13) {
            *(undefined4 *)param_5 = *(undefined4 *)(p_Var35 + 0x10);
            iVar32 = iVar13;
          }
          p_Var35 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var35);
        } while (p_Var35 != p_Var31);
      }
      FUN_0003226c(p_Var3,p_Var34);
      p_Var34 = (_Rb_tree_node_base *)0x0;
      local_1e4 = p_Var31;
      local_1e0 = p_Var31;
      local_1e8 = (_Rb_tree_node_base *)0x0;
      local_1dc = 0;
      *(undefined4 *)(param_5 + 4) = 0;
      p_Var35 = p_Var20;
      do {
        local_110 = CONCAT44(local_110._4_4_,local_2fc);
        p_Var15 = local_308;
        if ((int)local_308 <= (int)local_2fc) {
          p_Var15 = local_2fc;
          do {
            while (p_Var15[*(int *)local_18c * (int)p_Var35 + local_1a8] == (_Rb_tree_node_base)0x0)
            {
              p_Var5 = p_Var31;
              if (p_Var34 == (_Rb_tree_node_base *)0x0) {
LAB_0012c2fc:
                local_258 = (_Rb_tree_node_base *)&local_110;
                p_Var5 = (_Rb_tree_node_base *)FUN_0012a6a8(p_Var3,p_Var5,&local_258);
                p_Var34 = local_1e8;
                p_Var15 = (_Rb_tree_node_base *)local_110;
              }
              else {
                p_Var23 = p_Var34;
                do {
                  if (*(int *)(p_Var23 + 0x10) < (int)p_Var15) {
                    p_Var21 = *(_Rb_tree_node_base **)(p_Var23 + 0xc);
                  }
                  else {
                    p_Var21 = *(_Rb_tree_node_base **)(p_Var23 + 8);
                    p_Var5 = p_Var23;
                  }
                  p_Var23 = p_Var21;
                } while (p_Var21 != (_Rb_tree_node_base *)0x0);
                if (p_Var5 == p_Var31) goto LAB_0012c2fc;
                if ((int)p_Var15 < *(int *)(p_Var5 + 0x10)) goto LAB_0012c2fc;
              }
              p_Var15 = p_Var15 + -1;
              *(int *)(p_Var5 + 0x14) = *(int *)(p_Var5 + 0x14) + 1;
              local_110 = CONCAT44(local_110._4_4_,p_Var15);
              if ((int)p_Var15 < (int)local_308) goto LAB_0012c320;
            }
            p_Var15 = p_Var15 + -1;
            local_110 = CONCAT44(local_110._4_4_,p_Var15);
          } while ((int)local_308 <= (int)p_Var15);
        }
LAB_0012c320:
        p_Var35 = p_Var35 + 1;
      } while ((int)p_Var35 <= (int)local_300);
      if (local_1e4 != p_Var31) {
        p_Var35 = local_1e4;
        p_Var5 = (_Rb_tree_node_base *)0x0;
        do {
          p_Var22 = *(_Rb_tree_node_base **)(p_Var35 + 0x14);
          p_Var21 = p_Var22;
          p_Var23 = p_Var5;
          if ((int)p_Var5 <= (int)p_Var22) {
            p_Var15 = *(_Rb_tree_node_base **)(p_Var35 + 0x10);
            p_Var21 = param_5;
            p_Var23 = p_Var22;
          }
          if ((int)p_Var5 <= (int)p_Var22) {
            *(_Rb_tree_node_base **)(p_Var21 + 4) = p_Var15;
          }
          p_Var35 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var35);
          p_Var15 = extraout_r2;
          p_Var5 = p_Var23;
        } while (p_Var35 != p_Var31);
      }
    }
    FUN_0003226c(p_Var3,p_Var34);
    local_1e4 = p_Var31;
    local_1e0 = p_Var31;
    local_1e8 = (_Rb_tree_node_base *)0x0;
    p_Var34 = (_Rb_tree_node_base *)0x0;
    local_1dc = 0;
    *(undefined4 *)(param_5 + 8) = 0;
    if ((int)local_2fc < (int)local_2e4) {
      FUN_0003226c(p_Var3);
      local_1e8 = (_Rb_tree_node_base *)0x0;
      local_1e4 = p_Var31;
      local_1e0 = p_Var31;
      local_1dc = 0;
      *(undefined4 *)(param_5 + 0xc) = 0;
      goto LAB_0012c4b4;
    }
    p_Var35 = local_2e4;
    p_Var15 = local_2e4;
    do {
      local_110 = CONCAT44(local_110._4_4_,p_Var20);
      if ((int)p_Var20 <= (int)p_Var29) {
        p_Var35 = p_Var20;
        do {
          while (p_Var15[*(int *)local_18c * (int)p_Var35 + local_1a8] == (_Rb_tree_node_base)0x0) {
            p_Var5 = p_Var31;
            if (p_Var34 == (_Rb_tree_node_base *)0x0) {
LAB_0012c3bc:
              local_240 = (_Rb_tree_node_base *)&local_110;
              p_Var5 = (_Rb_tree_node_base *)FUN_0012a6a8(p_Var3,p_Var5,&local_240);
              p_Var34 = local_1e8;
              p_Var35 = (_Rb_tree_node_base *)local_110;
            }
            else {
              p_Var23 = p_Var34;
              do {
                if (*(int *)(p_Var23 + 0x10) < (int)p_Var35) {
                  p_Var21 = *(_Rb_tree_node_base **)(p_Var23 + 0xc);
                }
                else {
                  p_Var21 = *(_Rb_tree_node_base **)(p_Var23 + 8);
                  p_Var5 = p_Var23;
                }
                p_Var23 = p_Var21;
              } while (p_Var21 != (_Rb_tree_node_base *)0x0);
              if (p_Var5 == p_Var31) goto LAB_0012c3bc;
              if ((int)p_Var35 < *(int *)(p_Var5 + 0x10)) goto LAB_0012c3bc;
            }
            p_Var35 = p_Var35 + 1;
            *(int *)(p_Var5 + 0x14) = *(int *)(p_Var5 + 0x14) + 1;
            local_110 = CONCAT44(local_110._4_4_,p_Var35);
            if ((int)p_Var29 < (int)p_Var35) goto LAB_0012c3e0;
          }
          p_Var35 = p_Var35 + 1;
          local_110 = CONCAT44(local_110._4_4_,p_Var35);
        } while ((int)p_Var35 <= (int)p_Var29);
      }
LAB_0012c3e0:
      p_Var15 = p_Var15 + 1;
    } while ((int)p_Var15 <= (int)local_2fc);
    if (local_1e4 != p_Var31) {
      p_Var15 = local_1e4;
      p_Var5 = (_Rb_tree_node_base *)0x0;
      do {
        p_Var22 = *(_Rb_tree_node_base **)(p_Var15 + 0x14);
        p_Var21 = p_Var22;
        p_Var23 = p_Var5;
        if ((int)p_Var5 < (int)p_Var22) {
          p_Var35 = *(_Rb_tree_node_base **)(p_Var15 + 0x10);
          p_Var21 = param_5;
          p_Var23 = p_Var22;
        }
        if ((int)p_Var5 < (int)p_Var22) {
          *(_Rb_tree_node_base **)(p_Var21 + 8) = p_Var35;
        }
        p_Var15 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var15);
        p_Var35 = extraout_r2_00;
        p_Var5 = p_Var23;
      } while (p_Var15 != p_Var31);
    }
    pp_Var38 = &local_228;
    FUN_0003226c(p_Var3,p_Var34);
    local_1e4 = p_Var31;
    local_1e0 = p_Var31;
    local_1e8 = (_Rb_tree_node_base *)0x0;
    local_1dc = 0;
    *(undefined4 *)(param_5 + 0xc) = 0;
    p_Var34 = local_2e4;
    do {
      local_110 = CONCAT44(local_110._4_4_,local_300);
      p_Var35 = local_300;
      if ((int)p_Var10 <= (int)local_300) goto LAB_0012c440;
LAB_0012c48a:
      p_Var34 = p_Var34 + 1;
    } while ((int)p_Var34 <= (int)local_2fc);
    if (local_1e4 != p_Var31) {
      iVar32 = 0;
      p_Var34 = local_1e4;
      do {
        iVar13 = *(int *)(p_Var34 + 0x14);
        if (iVar32 <= iVar13) {
          *(undefined4 *)(param_5 + 0xc) = *(undefined4 *)(p_Var34 + 0x10);
          iVar32 = iVar13;
        }
        p_Var34 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var34);
      } while (p_Var34 != p_Var31);
    }
LAB_0012c4b4:
    p_Var34 = local_260;
    p_Var35 = local_268;
    uVar4 = *(uint *)param_5;
    if ((((uVar4 == 0) || (local_2b0 = *(int *)(param_5 + 4), local_2b0 == 0)) ||
        (iVar32 = *(int *)(param_5 + 8), iVar32 == 0)) ||
       (iVar13 = *(int *)(param_5 + 0xc), iVar13 == 0)) {
      pp_Var39 = &local_e0;
      p_Var15 = local_25c + (1 - (int)local_260);
      p_Var31 = local_264 + (1 - (int)local_268);
      local_e8 = &local_108;
      local_dc = 0;
      local_e0 = (_Rb_tree_node_base *)0x0;
      local_108 = 0;
      local_110 = 0x42ff0000;
      local_f0 = 0;
      local_f8 = 0;
      local_100 = 0;
      local_ec = 0;
      local_e4 = pp_Var39;
      FUN_002829f4(&local_148,(_Rb_tree_node_base *)&local_110);
      FUN_0029c588(p_Var27,&local_148);
      local_148 = p_Var35;
      local_144 = p_Var34;
      local_140 = p_Var31;
      local_13c = p_Var15;
      iVar32 = FUN_0012b010((_Rb_tree_node_base *)&local_110);
      if (iVar32 != 0) goto switchD_0012dc86_default;
      local_2cc = 0;
      if (local_2c0 == 0) goto LAB_0012cd80;
      *(_Rb_tree_node_base **)param_5 = local_2d8;
      *(_Rb_tree_node_base **)(param_5 + 4) = local_2d0;
      *(_Rb_tree_node_base **)(param_5 + 8) = local_2dc;
      *(_Rb_tree_node_base **)(param_5 + 0xc) = local_2d4;
      goto LAB_0012c83c;
    }
    iVar37 = iVar13 + 1;
    if (iVar32 < iVar37) {
      iVar16 = uVar4 - 10;
      if ((int)uVar4 < 0xb) {
        iVar16 = 0;
      }
      iVar17 = uVar4 + 10;
      if (local_1ac <= (int)(uVar4 + 10)) {
        iVar17 = local_1ac + -1;
      }
      uVar14 = 0;
      iVar6 = iVar32;
      do {
        for (iVar24 = iVar16; iVar24 <= iVar17; iVar24 = iVar24 + 1) {
          if (*(char *)(*(int *)local_18c * iVar6 + local_1a8 + iVar24) == '\0') {
            uVar14 = uVar14 + 1;
            break;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar37);
      iVar16 = (iVar37 - iVar32) / 3;
      if (((int)uVar14 < 0xb || (int)uVar14 <= iVar16) && (iVar30 != 1)) {
        local_2ac = 0;
      }
      else {
        uVar14 = 0xffffffff;
        local_2ac = -1;
      }
      iVar17 = local_2b0 + -10;
      if (local_2b0 < 0xb) {
        iVar17 = 0;
      }
      iVar6 = local_2b0 + 10;
      if (local_1ac <= local_2b0 + 10) {
        iVar6 = local_1ac + -1;
      }
      local_2cc = 0;
      iVar24 = iVar32;
      do {
        for (iVar25 = iVar17; iVar25 <= iVar6; iVar25 = iVar25 + 1) {
          if (*(char *)(*(int *)local_18c * iVar24 + local_1a8 + iVar25) == '\0') {
            local_2cc = local_2cc + 1;
            break;
          }
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 != iVar37);
      if (iVar16 < 10) {
        iVar16 = 10;
      }
      p_Var31 = local_18c;
      if ((int)local_2cc <= iVar16) goto LAB_0012c5d6;
LAB_0012c5de:
      pp_Var38 = (_Rb_tree_node_base **)0xffffffff;
      local_2cc = 0xffffffff;
    }
    else if (iVar30 == 1) {
      uVar14 = 0xffffffff;
      local_2cc = 0;
      pp_Var38 = (_Rb_tree_node_base **)0x0;
      local_2ac = -1;
    }
    else {
      uVar14 = 0;
      local_2ac = 0;
      local_2cc = 0;
LAB_0012c5d6:
      pp_Var38 = (_Rb_tree_node_base **)0x0;
      if (iVar30 == 0) goto LAB_0012c5de;
    }
    uVar26 = local_2b0 + 1;
    if ((int)uVar26 <= (int)uVar4) goto LAB_0012d152;
    iVar37 = iVar32 + -10;
    if (iVar32 < 0xb) {
      iVar37 = 0;
    }
    iVar16 = iVar32 + 10;
    if (local_1b0 <= iVar32 + 10) {
      iVar16 = local_1b0 + -1;
    }
    local_2bc = 0;
    uVar28 = uVar4;
    do {
      for (iVar32 = iVar37; iVar32 <= iVar16; iVar32 = iVar32 + 1) {
        if (*(char *)(local_1a8 + uVar28 + *(int *)local_18c * iVar32) == '\0') {
          local_2bc = local_2bc + 1;
          break;
        }
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != uVar26);
    iVar32 = (int)(uVar26 - uVar4) / 3;
    if ((local_2bc < 0xb || local_2bc <= iVar32) && (iVar30 != 3)) {
      local_2f0 = 0;
    }
    else {
      local_2f0 = -1;
      local_2bc = -1;
    }
    p_Var34 = (_Rb_tree_node_base *)0x0;
    iVar37 = iVar13 + -10;
    if (iVar13 < 0xb) {
      iVar37 = 0;
    }
    uVar28 = uVar4;
    iVar16 = iVar13 + 10;
    if (local_1b0 <= iVar13 + 10) {
      iVar16 = local_1b0 + -1;
    }
    do {
      for (iVar13 = iVar37; iVar13 <= iVar16; iVar13 = iVar13 + 1) {
        if (*(char *)(local_1a8 + uVar28 + *(int *)local_18c * iVar13) == '\0') {
          p_Var34 = p_Var34 + 1;
          break;
        }
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != uVar26);
    if (iVar32 < 10) {
      iVar32 = 10;
    }
    p_Var31 = local_18c;
    if (iVar32 < (int)p_Var34) {
LAB_0012c6ce:
      p_Var34 = (_Rb_tree_node_base *)0xffffffff;
      iVar32 = -1;
      goto LAB_0012c6d4;
    }
LAB_0012d162:
    if (iVar30 == 2) goto LAB_0012c6ce;
    iVar32 = 0;
    if (local_2ac == 0) goto LAB_0012c6dc;
LAB_0012d176:
    if (pp_Var38 == (_Rb_tree_node_base **)0x0) {
LAB_0012cb36:
      pp_Var38 = (_Rb_tree_node_base **)0xffffffff;
      uVar14 = 10000;
      goto LAB_0012cb3e;
    }
    if (local_2f0 != 0) {
      if ((iVar32 == 0) && ((int)p_Var34 < 10000)) goto LAB_0012c70c;
      goto LAB_0012c89a;
    }
    while( true ) {
      pp_Var38 = (_Rb_tree_node_base **)0xffffffff;
      uVar14 = 10000;
LAB_0012c6f8:
      if (local_2bc < (int)uVar14) break;
LAB_0012cb4e:
      if ((iVar32 == 0) && ((int)p_Var34 < (int)uVar14)) goto LAB_0012c70c;
      if (pp_Var38 != (_Rb_tree_node_base **)0x0) {
        pp_Var39 = (_Rb_tree_node_base **)0x1;
        if (pp_Var38 == (_Rb_tree_node_base **)0x1) goto LAB_0012cd4c;
        if (pp_Var38 != (_Rb_tree_node_base **)0xffffffff) goto LAB_0012cb6e;
        goto LAB_0012c89a;
      }
LAB_0012d0d4:
      p_Var31 = (_Rb_tree_node_base *)(param_3 + 4);
      if (*(_Rb_tree_node_base **)(param_3 + 8) != (_Rb_tree_node_base *)0x0) {
        p_Var35 = p_Var31;
        p_Var15 = *(_Rb_tree_node_base **)(param_3 + 8);
        do {
          if (*(int *)(p_Var15 + 0x10) < (int)local_268) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var15 + 0xc);
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var15 + 8);
            p_Var35 = p_Var15;
          }
          p_Var15 = p_Var5;
        } while (p_Var5 != (_Rb_tree_node_base *)0x0);
        if ((p_Var35 == p_Var31) || ((int)local_268 < *(int *)(p_Var35 + 0x10))) goto LAB_0012d0fc;
        *(undefined4 *)(p_Var35 + 0x14) = 0;
        pp_Var38 = (_Rb_tree_node_base **)0x0;
        goto LAB_0012cb6e;
      }
LAB_0012d0fc:
      std::__throw_out_of_range("map::at");
      iVar32 = extraout_r2_02;
      iVar13 = extraout_r3_00;
      uVar4 = extraout_r12;
LAB_0012d104:
      if (local_2f0 != 0) goto code_r0x0012d10a;
    }
    if ((iVar32 == 0) && ((int)p_Var34 < local_2bc)) goto LAB_0012c70c;
    p_Var31 = (_Rb_tree_node_base *)(param_4 + 4);
    if (*(_Rb_tree_node_base **)(param_4 + 8) != (_Rb_tree_node_base *)0x0) {
      p_Var34 = p_Var31;
      p_Var35 = *(_Rb_tree_node_base **)(param_4 + 8);
      do {
        if (*(int *)(p_Var35 + 0x10) < (int)local_260) {
          p_Var15 = *(_Rb_tree_node_base **)(p_Var35 + 0xc);
        }
        else {
          p_Var15 = *(_Rb_tree_node_base **)(p_Var35 + 8);
          p_Var34 = p_Var35;
        }
        p_Var35 = p_Var15;
      } while (p_Var15 != (_Rb_tree_node_base *)0x0);
      if ((p_Var34 != p_Var31) && (*(int *)(p_Var34 + 0x10) <= (int)local_260)) {
        *(undefined4 *)(p_Var34 + 0x14) = 0;
        pp_Var38 = (_Rb_tree_node_base **)0x2;
        goto LAB_0012cb6e;
      }
    }
    std::__throw_out_of_range("map::at");
LAB_0012d3aa:
    p_Var3 = *(_Rb_tree_node_base **)(param_5 + 0xc);
    if (p_Var3 == (_Rb_tree_node_base *)0xffffffff) {
LAB_0012d3b2:
      p_Var34 = *(_Rb_tree_node_base **)param_5;
      p_Var29 = *(_Rb_tree_node_base **)(param_5 + 4);
    }
    else {
LAB_0012cd30:
      if (p_Var3 + (10 - (int)p_Var31) < (_Rb_tree_node_base *)0x15) {
        p_Var3 = param_5 + 0xc;
        goto LAB_0012dd5c;
      }
LAB_0012cd3c:
      p_Var34 = *(_Rb_tree_node_base **)param_5;
      p_Var29 = *(_Rb_tree_node_base **)(param_5 + 4);
    }
  } while( true );
LAB_0012ccea:
  iVar13 = *(int *)(p_Var3 + 0x10);
  if (iVar13 < iVar32) {
    if (*(int *)(p_Var3 + 0x14) != 0) {
      *(int *)param_5 = iVar13;
    }
  }
  else if ((iVar32 < iVar13) && (*(int *)(p_Var3 + 0x14) != 0)) {
    *(int *)(param_5 + 4) = iVar13;
    goto LAB_0012ccfc;
  }
  p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
  if (p_Var3 == (_Rb_tree_node_base *)(param_3 + 4)) {
LAB_0012ccfc:
    p_Var31 = (_Rb_tree_node_base *)param_8[3];
    p_Var29 = *(_Rb_tree_node_base **)(param_4 + 0xc);
    *(_Rb_tree_node_base **)(param_5 + 8) = p_Var31;
    while( true ) {
      if ((_Rb_tree_node_base *)(param_4 + 4) == p_Var29) goto LAB_0012d3aa;
      p_Var3 = *(_Rb_tree_node_base **)(p_Var29 + 0x10);
      if (((int)p_Var31 < (int)p_Var3) && (*(int *)(p_Var29 + 0x14) != 0)) break;
      p_Var29 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var29);
    }
    *(_Rb_tree_node_base **)(param_5 + 0xc) = p_Var3;
    if (p_Var3 == (_Rb_tree_node_base *)0xffffffff) goto LAB_0012d3b2;
    goto LAB_0012cd30;
  }
  goto LAB_0012ccea;
code_r0x0012d10a:
  if (iVar32 != 0) goto LAB_0012c89a;
  if ((int)p_Var34 <= iVar13) {
LAB_0012c70c:
    p_Var31 = (_Rb_tree_node_base *)(param_4 + 4);
    if (*(_Rb_tree_node_base **)(param_4 + 8) != (_Rb_tree_node_base *)0x0) {
      p_Var35 = p_Var31;
      p_Var15 = *(_Rb_tree_node_base **)(param_4 + 8);
      do {
        if (*(int *)(p_Var15 + 0x10) < (int)local_25c) {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var15 + 0xc);
        }
        else {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var15 + 8);
          p_Var35 = p_Var15;
        }
        p_Var15 = p_Var5;
      } while (p_Var5 != (_Rb_tree_node_base *)0x0);
      if ((p_Var35 != p_Var31) && (*(int *)(p_Var35 + 0x10) <= (int)local_25c)) {
        *(undefined4 *)(p_Var35 + 0x14) = 0;
        pp_Var38 = (_Rb_tree_node_base **)0x3;
        goto LAB_0012cb6e;
      }
    }
    std::__throw_out_of_range("map::at");
    p_Var15 = extraout_r1;
    do {
      *pp_Var38 = (_Rb_tree_node_base *)&local_110;
      p_Var15 = (_Rb_tree_node_base *)FUN_0012a6a8(p_Var3,p_Var15,pp_Var38);
      p_Var35 = (_Rb_tree_node_base *)local_110;
      while( true ) {
        p_Var35 = p_Var35 + -1;
        *(int *)(p_Var15 + 0x14) = *(int *)(p_Var15 + 0x14) + 1;
        local_110 = CONCAT44(local_110._4_4_,p_Var35);
        while( true ) {
          if ((int)p_Var35 < (int)p_Var10) goto LAB_0012c48a;
LAB_0012c440:
          if (p_Var34[*(int *)local_18c * (int)p_Var35 + local_1a8] == (_Rb_tree_node_base)0x0)
          break;
          p_Var35 = p_Var35 + -1;
          local_110 = CONCAT44(local_110._4_4_,p_Var35);
        }
        p_Var15 = p_Var31;
        p_Var5 = local_1e8;
        if (local_1e8 == (_Rb_tree_node_base *)0x0) break;
        do {
          if (*(int *)(p_Var5 + 0x10) < (int)p_Var35) {
            p_Var23 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
          }
          else {
            p_Var23 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            p_Var15 = p_Var5;
          }
          p_Var5 = p_Var23;
        } while (p_Var23 != (_Rb_tree_node_base *)0x0);
        if ((p_Var15 == p_Var31) || ((int)p_Var35 < *(int *)(p_Var15 + 0x10))) break;
      }
    } while( true );
  }
  if (local_2b0 < (int)uVar4) goto LAB_0012d122;
  goto LAB_0012c8a6;
LAB_0012d152:
  if (iVar30 != 3) {
    p_Var34 = (_Rb_tree_node_base *)0x0;
    local_2f0 = 0;
    local_2bc = 0;
    goto LAB_0012d162;
  }
  p_Var34 = (_Rb_tree_node_base *)0x0;
  local_2f0 = -1;
  iVar32 = 0;
  local_2bc = -1;
LAB_0012c6d4:
  if (local_2ac != 0) goto LAB_0012d176;
LAB_0012c6dc:
  iVar13 = 9999;
  if (9999 < (int)uVar14) {
    if (pp_Var38 != (_Rb_tree_node_base **)0x0) goto LAB_0012d104;
    goto LAB_0012cb36;
  }
  if (pp_Var38 != (_Rb_tree_node_base **)0x0) {
    if (local_2f0 == 0) {
      pp_Var38 = (_Rb_tree_node_base **)0x0;
      goto LAB_0012c6f8;
    }
    if (iVar32 != 0) goto LAB_0012d0d4;
    if ((int)uVar14 <= (int)p_Var34) goto LAB_0012d0d4;
    goto LAB_0012c70c;
  }
LAB_0012cb3e:
  if ((int)uVar14 <= (int)local_2cc) {
    if (local_2f0 != 0) goto LAB_0012cb4e;
    goto LAB_0012c6f8;
  }
  if (local_2f0 == 0) {
    pp_Var38 = (_Rb_tree_node_base **)0x1;
    uVar14 = local_2cc;
    goto LAB_0012c6f8;
  }
  pp_Var39 = pp_Var38;
  if ((iVar32 == 0) && ((int)p_Var34 < (int)local_2cc)) goto LAB_0012c70c;
LAB_0012cd4c:
  if (*(int *)(param_3 + 8) == 0) goto LAB_0012cd76;
  iVar32 = param_3 + 4;
  iVar13 = *(int *)(param_3 + 8);
  do {
    if (*(int *)(iVar13 + 0x10) < (int)local_264) {
      iVar37 = *(int *)(iVar13 + 0xc);
    }
    else {
      iVar37 = *(int *)(iVar13 + 8);
      iVar32 = iVar13;
    }
    iVar13 = iVar37;
  } while (iVar37 != 0);
  if ((iVar32 == param_3 + 4) || ((int)local_264 < *(int *)(iVar32 + 0x10))) {
LAB_0012cd76:
    std::__throw_out_of_range("map::at");
LAB_0012cd80:
    switch(iVar30) {
    case 0:
      iVar37 = FUN_0012a5c0(param_1,*(undefined4 *)(param_5 + 4),*(undefined4 *)(param_5 + 8),
                            *(int *)(param_5 + 0xc) + 1);
      iVar17 = param_8[2];
      iVar16 = param_8[3];
      iVar13 = *param_9;
      break;
    case 1:
      iVar37 = FUN_0012a5c0(param_1,*(undefined4 *)param_5,*(undefined4 *)(param_5 + 8),
                            *(int *)(param_5 + 0xc) + 1);
      iVar17 = param_8[2];
      iVar16 = param_8[3];
      iVar13 = param_9[1];
      break;
    case 2:
      iVar37 = FUN_0012a634(param_1,*(undefined4 *)(param_5 + 0xc),*(undefined4 *)param_5,
                            *(int *)(param_5 + 4) + 1);
      iVar17 = *param_8;
      iVar16 = param_8[1];
      iVar13 = param_9[2];
      break;
    case 3:
      iVar37 = FUN_0012a634(param_1,*(undefined4 *)(param_5 + 8),*(undefined4 *)param_5,
                            *(int *)(param_5 + 4) + 1);
      iVar16 = param_8[1] - *param_8;
      iVar13 = iVar16 * 0x55555556;
      iVar32 = iVar16 / 3 + (iVar16 >> 0x1f);
      if (param_9[3] <= iVar32 - (iVar16 >> 0x1f)) goto LAB_0012ca56;
      goto LAB_0012cdd4;
    default:
      switch(iVar30) {
      case 0:
        iVar13 = param_8[2];
        iVar37 = param_8[3];
        iVar32 = *param_9;
        break;
      case 1:
        iVar13 = param_8[2];
        iVar37 = param_8[3];
        iVar32 = param_9[1];
        break;
      case 2:
        iVar13 = *param_8;
        iVar37 = param_8[1];
        iVar32 = param_9[2];
        break;
      case 3:
        iVar13 = *param_8;
        iVar37 = param_8[1];
        iVar32 = param_9[3];
        break;
      default:
        goto switchD_0012dc86_default;
      }
      iVar16 = iVar37 - iVar13 >> 0x1f;
      iVar13 = (iVar37 - iVar13) / 3 + iVar16;
      if (iVar13 - iVar16 < iVar32) goto LAB_0012cdd4;
      *(_Rb_tree_node_base **)param_5 = local_268;
      *(_Rb_tree_node_base **)(param_5 + 4) = local_264;
      *(_Rb_tree_node_base **)(param_5 + 8) = local_260;
      *(_Rb_tree_node_base **)(param_5 + 0xc) = local_25c;
      p_Var31 = param_5;
      goto LAB_0012c83c;
    }
    iVar32 = (iVar16 - iVar17) * 0x55555556;
    if (iVar13 <= (iVar16 - iVar17) / 3) {
LAB_0012ca56:
      if (iVar37 == 0) {
switchD_0012dc86_default:
        *(_Rb_tree_node_base **)param_5 = local_268;
        *(_Rb_tree_node_base **)(param_5 + 4) = local_264;
        *(_Rb_tree_node_base **)(param_5 + 8) = local_260;
        *(_Rb_tree_node_base **)(param_5 + 0xc) = local_25c;
        p_Var31 = param_5;
LAB_0012c83c:
        if (local_100._4_4_ != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_100._4_4_);
            iVar32 = *local_100._4_4_;
            bVar41 = (bool)hasExclusiveAccess(local_100._4_4_);
          } while (!bVar41);
          *local_100._4_4_ = iVar32 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar32 == 1) {
            FUN_0028289c((_Rb_tree_node_base *)&local_110);
          }
        }
        iVar32 = 0;
        local_f0 = 0;
        local_f8 = 0;
        if (0 < local_110._4_4_) {
          puVar9 = (undefined4 *)((int)local_e8 + -4);
          do {
            puVar9 = puVar9 + 1;
            *puVar9 = 0;
            iVar32 = iVar32 + 1;
          } while (iVar32 < local_110._4_4_);
        }
        local_100 = 0;
        if (local_e4 != pp_Var39) {
          FUN_0027f94c();
        }
        goto LAB_0012c890;
      }
    }
LAB_0012cdd4:
    FUN_00050150((_Rb_tree_node_base *)&local_110,iVar13,iVar32);
    goto LAB_0012cdda;
  }
  *(undefined4 *)(iVar32 + 0x14) = 0;
  pp_Var38 = (_Rb_tree_node_base **)0x1;
LAB_0012cb6e:
  local_158 = &local_178;
  local_180 = 0x42ff0000;
  local_14c = 0;
  local_150 = 0;
  local_174 = 0;
  local_178 = 0;
  local_17c = 0;
  local_160 = 0;
  local_164 = 0;
  local_168 = 0;
  local_170 = 0;
  local_16c = (int *)0x0;
  local_15c = 0;
  local_154 = &local_150;
  FUN_002829f4((_Rb_tree_node_base *)&local_110);
  FUN_0029c588(p_Var27,(_Rb_tree_node_base *)&local_110);
  p_Var34 = *(_Rb_tree_node_base **)param_5;
  iVar13 = *(int *)(param_5 + 8);
  p_Var31 = (_Rb_tree_node_base *)((*(int *)(param_5 + 4) - (int)p_Var34) + 1);
  local_110 = CONCAT44(iVar13,p_Var34);
  iVar37 = (*(int *)(param_5 + 0xc) - iVar13) + 1;
  local_108 = CONCAT44(iVar37,p_Var31);
  iVar32 = FUN_0012b010((_Rb_tree_node_base *)&local_180,(_Rb_tree_node_base *)&local_110);
  if (iVar32 != 0) {
    if (local_2c0 != 0) {
      local_120 = &local_140;
      local_148 = (_Rb_tree_node_base *)0x42ff0000;
      local_11c = &local_118;
      local_114 = 0;
      local_118 = 0;
      local_13c = (_Rb_tree_node_base *)0x0;
      local_140 = (_Rb_tree_node_base *)0x0;
      local_144 = (_Rb_tree_node_base *)0x0;
      local_128 = 0;
      local_12c = 0;
      local_130 = 0;
      local_138 = 0;
      local_134 = 0;
      local_124 = 0;
      FUN_002829f4((_Rb_tree_node_base *)&local_110);
      FUN_0029c588(param_1,(_Rb_tree_node_base *)&local_110);
      p_Var35 = local_2d0 + (1 - (int)local_2d8);
      local_2d0 = local_2d4 + (1 - (int)local_2dc);
      FUN_0012a850((_Rb_tree_node_base *)&local_110,&local_148);
      local_228 = local_2d8;
      local_224 = local_2dc;
      local_240 = p_Var34;
      local_23c = iVar13;
      local_238 = p_Var31;
      local_234 = iVar37;
      local_220 = p_Var35;
      local_21c = local_2d0;
      p_Var34 = (_Rb_tree_node_base *)
                FUN_0012b2e8((_Rb_tree_node_base *)&local_110,&local_240,&local_228,pp_Var38);
      FUN_00050150((_Rb_tree_node_base *)&local_110);
      FUN_00050150(&local_148);
      p_Var31 = local_2d0;
      local_2d4 = p_Var35;
      if (p_Var34 != (_Rb_tree_node_base *)0x0) goto switchD_0012dd4c_default;
    }
    p_Var36 = local_25c;
    local_2d8 = *(_Rb_tree_node_base **)param_5;
    *(undefined4 *)param_5 = 0xffffffff;
    local_2d0 = *(_Rb_tree_node_base **)(param_5 + 4);
    local_2dc = *(_Rb_tree_node_base **)(param_5 + 8);
    *(undefined4 *)(param_5 + 4) = 0xffffffff;
    *(undefined4 *)(param_5 + 8) = 0xffffffff;
    local_2d4 = *(_Rb_tree_node_base **)(param_5 + 0xc);
    *(undefined4 *)(param_5 + 0xc) = 0xffffffff;
    local_2fc = local_268;
    local_300 = local_264;
    local_308 = local_260;
    FUN_00050150((_Rb_tree_node_base *)&local_180);
LAB_0012cc32:
    local_2c0 = local_2c0 + 1;
    FUN_0003226c(p_Var3,local_1e8);
    if (local_1a4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_1a4);
        iVar32 = *local_1a4;
        bVar41 = (bool)hasExclusiveAccess(local_1a4);
      } while (!bVar41);
      *local_1a4 = iVar32 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar32 == 1) {
        FUN_0028289c(p_Var27);
      }
    }
    iVar32 = 0;
    local_198 = 0;
    local_19c = 0;
    local_1a0 = 0;
    local_1a8 = 0;
    if (0 < local_1b4) {
      piVar8 = local_190 + -1;
      do {
        piVar8 = piVar8 + 1;
        *piVar8 = 0;
        iVar32 = iVar32 + 1;
      } while (iVar32 < local_1b4);
    }
    local_1a4 = (int *)0x0;
    if (local_18c != (_Rb_tree_node_base *)&local_188) {
      FUN_0027f94c();
    }
    goto LAB_0012cc90;
  }
  if (local_2c0 == 0) {
    switch(iVar30) {
    case 0:
      iVar32 = FUN_0012a5c0(param_1,*(undefined4 *)(param_5 + 4),*(undefined4 *)(param_5 + 8),
                            *(int *)(param_5 + 0xc) + 1);
      iVar16 = param_8[2];
      iVar37 = param_8[3];
      iVar13 = *param_9;
      break;
    case 1:
      iVar32 = FUN_0012a5c0(param_1,*(undefined4 *)param_5,*(undefined4 *)(param_5 + 8),
                            *(int *)(param_5 + 0xc) + 1);
      iVar16 = param_8[2];
      iVar37 = param_8[3];
      iVar13 = param_9[1];
      break;
    case 2:
      iVar32 = FUN_0012a634(param_1,*(undefined4 *)(param_5 + 0xc),*(undefined4 *)param_5,
                            *(int *)(param_5 + 4) + 1);
      iVar16 = *param_8;
      iVar37 = param_8[1];
      iVar13 = param_9[2];
      break;
    case 3:
      iVar32 = FUN_0012a634(param_1,*(undefined4 *)(param_5 + 8),*(undefined4 *)param_5,
                            *(int *)(param_5 + 4) + 1);
      p_Var34 = (_Rb_tree_node_base *)param_9[3];
      lVar2 = (longlong)(param_8[1] - *param_8) * 0x55555556;
      if (((int)p_Var34 <= (param_8[1] - *param_8) / 3) && (iVar32 == 0))
      goto switchD_0012dd4c_default;
      goto LAB_0012dd8c;
    default:
      switch(iVar30) {
      case 0:
        iVar32 = param_8[2];
        iVar37 = param_8[3];
        iVar13 = *param_9;
        break;
      case 1:
        iVar32 = param_8[2];
        iVar37 = param_8[3];
        iVar13 = param_9[1];
        break;
      case 2:
        iVar32 = *param_8;
        iVar37 = param_8[1];
        iVar13 = param_9[2];
        break;
      case 3:
        iVar32 = *param_8;
        iVar37 = param_8[1];
        iVar13 = param_9[3];
        break;
      default:
        goto switchD_0012dd4c_default;
      }
      iVar16 = iVar37 - iVar32 >> 0x1f;
      iVar32 = (iVar37 - iVar32) / 3 + iVar16;
      lVar2 = CONCAT44(iVar13,iVar32);
      if (iVar32 - iVar16 < iVar13) goto LAB_0012dd8c;
      goto switchD_0012dd4c_default;
    }
    iVar17 = (iVar37 - iVar16) * 0x55555556;
    p_Var34 = (_Rb_tree_node_base *)((iVar37 - iVar16) / 3);
    lVar2 = CONCAT44(iVar17,iVar13);
    if (((int)p_Var34 < iVar13) || (lVar2 = CONCAT44(iVar17,iVar13), iVar32 != 0)) {
LAB_0012dd8c:
      FUN_00050150((_Rb_tree_node_base *)&local_180,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
      local_2cc = 0;
      goto LAB_0012cdda;
    }
  }
  else {
    *(_Rb_tree_node_base **)param_5 = local_2d8;
    *(_Rb_tree_node_base **)(param_5 + 4) = local_2d0;
    *(_Rb_tree_node_base **)(param_5 + 8) = local_2dc;
    *(_Rb_tree_node_base **)(param_5 + 0xc) = local_2d4;
  }
switchD_0012dd4c_default:
  if (local_16c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_16c);
      iVar32 = *local_16c;
      bVar41 = (bool)hasExclusiveAccess(local_16c);
    } while (!bVar41);
    *local_16c = iVar32 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar32 == 1) {
      FUN_0028289c((_Rb_tree_node_base *)&local_180);
    }
  }
  iVar32 = 0;
  local_160 = 0;
  local_164 = 0;
  local_168 = 0;
  local_170 = 0;
  if (0 < local_17c) {
    puVar9 = local_158 + -1;
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar32 = iVar32 + 1;
      p_Var31 = (_Rb_tree_node_base *)&local_180;
    } while (iVar32 < local_17c);
  }
  local_16c = (int *)0x0;
  if (local_154 != &local_150) {
    FUN_0027f94c();
  }
LAB_0012c890:
  uVar4 = *(uint *)param_5;
  local_2b0 = *(int *)(param_5 + 4);
LAB_0012c89a:
  if (local_2b0 < (int)uVar4) {
LAB_0012d122:
    FUN_0024f8a8(&local_180,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                 ,0x66c);
    poVar7 = (ostream *)FUN_0024ffcc(&local_180);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"judage_room rect is wrong",0x19);
    FUN_0024ff84(&local_180);
    local_2cc = 0;
    goto LAB_0012cdda;
  }
LAB_0012c8a6:
  uVar14 = uVar4 >> 0x1f;
  if (*(int *)(param_5 + 0xc) < *(int *)(param_5 + 8)) {
    uVar14 = 1;
  }
  if (uVar14 != 0 || *(int *)(param_5 + 8) < 0) goto LAB_0012d122;
  if (iVar30 == 99) {
    if ((int)local_260 <= (int)local_25c) {
      p_Var31 = local_260;
      do {
        while (p_Var35 = p_Var31, (int)local_2e4 <= (int)p_Var36) {
          p_Var31 = local_2e4 + param_1[4] + *(int *)param_1[0xb] * (int)p_Var35;
          p_Var15 = local_2e4;
          if (local_2e4[param_1[4] + *(int *)param_1[0xb] * (int)p_Var35] != (_Rb_tree_node_base)0x0
             ) {
            do {
              p_Var15 = p_Var15 + 1;
              if ((int)p_Var36 < (int)p_Var15) goto LAB_0012cf04;
              p_Var31 = p_Var31 + 1;
              p_Var34 = (_Rb_tree_node_base *)(uint)(byte)*p_Var31;
            } while (p_Var34 != (_Rb_tree_node_base *)0x0);
          }
          *param_9 = *param_9 + 1;
          p_Var31 = p_Var35 + 1;
          if (p_Var35 + 1 == local_25c + 1) goto LAB_0012cf0a;
        }
LAB_0012cf04:
        p_Var31 = p_Var35 + 1;
      } while (p_Var35 + 1 != local_25c + 1);
LAB_0012cf0a:
      p_Var36 = local_260;
      do {
        while ((int)local_308 <= (int)local_2fc) {
          p_Var31 = local_308 + param_1[4] + *(int *)param_1[0xb] * (int)p_Var36;
          p_Var15 = local_308;
          if (local_308[param_1[4] + *(int *)param_1[0xb] * (int)p_Var36] != (_Rb_tree_node_base)0x0
             ) {
            do {
              p_Var15 = p_Var15 + 1;
              if ((int)local_2fc < (int)p_Var15) goto LAB_0012cf42;
              p_Var31 = p_Var31 + 1;
              p_Var34 = (_Rb_tree_node_base *)(uint)(byte)*p_Var31;
            } while (p_Var34 != (_Rb_tree_node_base *)0x0);
          }
          p_Var36 = p_Var36 + 1;
          param_9[1] = param_9[1] + 1;
          if (p_Var35 + 1 == p_Var36) goto LAB_0012cf48;
        }
LAB_0012cf42:
        p_Var36 = p_Var36 + 1;
      } while (p_Var35 + 1 != p_Var36);
LAB_0012cf48:
      uVar4 = *(uint *)param_5;
      local_2b0 = *(int *)(param_5 + 4);
      p_Var36 = local_308;
    }
    p_Var31 = local_268;
    if ((int)local_268 <= (int)local_264) {
      p_Var36 = local_264 + 1;
      p_Var34 = local_268;
      do {
        while (p_Var35 = p_Var34, (int)p_Var29 < (int)p_Var20) {
LAB_0012cf9a:
          p_Var34 = p_Var35 + 1;
          if (p_Var35 + 1 == p_Var36) goto LAB_0012cfa2;
        }
        iVar32 = *(int *)param_1[0xb];
        if (p_Var35[iVar32 * (int)p_Var20 + param_1[4]] != (_Rb_tree_node_base)0x0) {
          p_Var15 = p_Var35 + param_1[4] + iVar32 * (int)p_Var20 + iVar32;
          p_Var34 = p_Var20;
          do {
            p_Var34 = p_Var34 + 1;
            if ((int)p_Var29 < (int)p_Var34) goto LAB_0012cf9a;
            p_Var15 = p_Var15 + iVar32;
          } while (p_Var15[-iVar32] != (_Rb_tree_node_base)0x0);
        }
        param_9[2] = param_9[2] + 1;
        p_Var34 = p_Var35 + 1;
      } while (p_Var35 + 1 != p_Var36);
LAB_0012cfa2:
      do {
        while (p_Var34 = p_Var10, (int)local_300 < (int)p_Var10) {
LAB_0012cfde:
          p_Var31 = p_Var31 + 1;
          if (p_Var35 + 1 == p_Var31) goto LAB_0012c8cc;
        }
        iVar32 = *(int *)param_1[0xb];
        if (p_Var31[iVar32 * (int)p_Var10 + param_1[4]] != (_Rb_tree_node_base)0x0) {
          p_Var36 = (_Rb_tree_node_base *)-iVar32;
          p_Var20 = p_Var31 + param_1[4] + iVar32 * (int)p_Var10 + iVar32;
          p_Var29 = p_Var10;
          do {
            p_Var29 = p_Var29 + 1;
            if ((int)local_300 < (int)p_Var29) goto LAB_0012cfde;
            p_Var20 = p_Var20 + iVar32;
            p_Var34 = (_Rb_tree_node_base *)(uint)(byte)p_Var20[(int)p_Var36];
          } while (p_Var34 != (_Rb_tree_node_base *)0x0);
        }
        p_Var31 = p_Var31 + 1;
        param_9[3] = param_9[3] + 1;
      } while (p_Var35 + 1 != p_Var31);
    }
  }
LAB_0012c8cc:
  iVar32 = local_2b0 - uVar4;
  local_2cc = 0;
  if (10 < iVar32) {
    iVar32 = *(int *)(param_5 + 0xc);
    iVar13 = *(int *)(param_5 + 8);
    iVar37 = iVar32 - iVar13;
    if (7 < iVar37) goto LAB_0012d568;
LAB_0012c8e4:
    if (1 < iVar37) {
LAB_0012cb02:
      FUN_0024f8a8(&local_148,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                   ,0x6fc);
      poVar7 = (ostream *)FUN_0024ffcc(&local_148);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar7,"judage_room rect is too small",0x1d);
      FUN_0024ff84(&local_148);
      goto LAB_0012cdda;
    }
LAB_0012c8ea:
    if (iVar30 == 99) goto LAB_0012cb02;
    switch(iVar30) {
    case 0:
      goto switchD_0012c8f8_caseD_0;
    case 1:
      goto switchD_0012c8f8_caseD_1;
    case 2:
      break;
    case 3:
      if (*(int *)(param_4 + 8) != 0) {
        local_2d4 = local_25c;
        iVar32 = param_4 + 4;
        iVar13 = *(int *)(param_4 + 8);
        do {
          if (*(int *)(iVar13 + 0x10) < (int)local_25c) {
            iVar37 = *(int *)(iVar13 + 0xc);
          }
          else {
            iVar37 = *(int *)(iVar13 + 8);
            iVar32 = iVar13;
          }
          iVar13 = iVar37;
        } while (iVar37 != 0);
        p_Var31 = local_25c;
        if ((iVar32 != param_4 + 4) && (*(int *)(iVar32 + 0x10) <= (int)local_25c)) {
          *(undefined4 *)(iVar32 + 0x14) = 0;
          goto switchD_0012c8f8_default;
        }
      }
      std::__throw_out_of_range("map::at");
      break;
    default:
      goto switchD_0012c8f8_default;
    }
    if (*(int *)(param_4 + 8) != 0) {
      local_2dc = local_260;
      iVar32 = param_4 + 4;
      iVar13 = *(int *)(param_4 + 8);
      do {
        if (*(int *)(iVar13 + 0x10) < (int)local_260) {
          iVar37 = *(int *)(iVar13 + 0xc);
        }
        else {
          iVar37 = *(int *)(iVar13 + 8);
          iVar32 = iVar13;
        }
        iVar13 = iVar37;
      } while (iVar37 != 0);
      p_Var31 = local_260;
      if ((param_4 + 4 == iVar32) || ((int)local_260 < *(int *)(iVar32 + 0x10))) goto LAB_0012c96a;
      *(undefined4 *)(iVar32 + 0x14) = 0;
switchD_0012c8f8_default:
      *(undefined4 *)param_5 = 0xffffffff;
      *(undefined4 *)(param_5 + 4) = 0xffffffff;
      local_308 = local_260;
      *(undefined4 *)(param_5 + 8) = 0xffffffff;
      local_300 = local_264;
      *(undefined4 *)(param_5 + 0xc) = 0xffffffff;
      local_2fc = local_268;
      p_Var36 = local_25c;
      local_2dc = local_260;
      local_2d8 = local_268;
      local_2d4 = local_25c;
      local_2d0 = local_264;
      goto LAB_0012cc32;
    }
LAB_0012c96a:
    std::__throw_out_of_range("map::at");
switchD_0012c8f8_caseD_1:
    if (*(int *)(param_3 + 8) != 0) {
      local_2d0 = local_264;
      iVar32 = param_3 + 4;
      iVar13 = *(int *)(param_3 + 8);
      do {
        if (*(int *)(iVar13 + 0x10) < (int)local_264) {
          iVar37 = *(int *)(iVar13 + 0xc);
        }
        else {
          iVar37 = *(int *)(iVar13 + 8);
          iVar32 = iVar13;
        }
        iVar13 = iVar37;
      } while (iVar37 != 0);
      p_Var31 = local_264;
      if ((iVar32 != param_3 + 4) && (*(int *)(iVar32 + 0x10) <= (int)local_264)) {
        *(undefined4 *)(iVar32 + 0x14) = 0;
        goto switchD_0012c8f8_default;
      }
    }
    std::__throw_out_of_range("map::at");
switchD_0012c8f8_caseD_0:
    if (*(int *)(param_3 + 8) != 0) {
      local_2d8 = local_268;
      iVar32 = param_3 + 4;
      iVar13 = *(int *)(param_3 + 8);
      do {
        if (*(int *)(iVar13 + 0x10) < (int)local_268) {
          iVar37 = *(int *)(iVar13 + 0xc);
        }
        else {
          iVar37 = *(int *)(iVar13 + 8);
          iVar32 = iVar13;
        }
        iVar13 = iVar37;
      } while (iVar37 != 0);
      p_Var31 = local_268;
      if ((iVar32 != param_3 + 4) && (*(int *)(iVar32 + 0x10) <= (int)local_268)) {
        *(undefined4 *)(iVar32 + 0x14) = 0;
        goto switchD_0012c8f8_default;
      }
    }
    std::__throw_out_of_range("map::at");
    uVar14 = extraout_r2_01;
    uVar4 = extraout_r3;
    goto LAB_0012c9e8;
  }
  if (iVar32 < 8) {
    if ((iVar32 < 2) || (*(int *)(param_5 + 0xc) - *(int *)(param_5 + 8) < 2)) goto LAB_0012c8ea;
    goto LAB_0012cb02;
  }
  iVar32 = *(int *)(param_5 + 0xc);
  iVar13 = *(int *)(param_5 + 8);
  iVar37 = iVar32 - iVar13;
  if (iVar37 < 0xb) goto LAB_0012c8e4;
LAB_0012d568:
  if (iVar30 == 99) {
    local_2cc = 1;
    *param_8 = (int)local_268;
    param_8[1] = (int)local_264;
    param_8[2] = (int)local_260;
    param_8[3] = (int)local_25c;
    goto LAB_0012cdda;
  }
  switch(iVar30) {
  case 0:
    uVar4 = FUN_0012a5c0(param_1,local_2b0,iVar13,iVar32 + 1);
    goto LAB_0012db36;
  case 1:
    uVar4 = FUN_0012a5c0(param_1,uVar4,iVar13,iVar32 + 1);
LAB_0012db14:
    iVar30 = param_8[2];
    iVar13 = param_8[3];
    iVar32 = param_9[1];
    break;
  case 2:
    uVar4 = FUN_0012a634(param_1,iVar32,uVar4,local_2b0 + 1);
LAB_0012daf2:
    iVar30 = *param_8;
    iVar13 = param_8[1];
    iVar32 = param_9[2];
    break;
  case 3:
    uVar4 = FUN_0012a634(param_1,iVar13,uVar4,local_2b0 + 1);
LAB_0012dab4:
    iVar30 = *param_8;
    iVar13 = param_8[1];
    iVar32 = param_9[3];
    break;
  default:
    switch(iVar30) {
    case 0:
      uVar4 = 0;
      break;
    case 1:
      uVar4 = 0;
      goto LAB_0012db14;
    case 2:
      uVar4 = 0;
      goto LAB_0012daf2;
    case 3:
      uVar4 = 0;
      goto LAB_0012dab4;
    default:
      local_2cc = 1;
      goto LAB_0012cdda;
    }
LAB_0012db36:
    iVar30 = param_8[2];
    iVar13 = param_8[3];
    iVar32 = *param_9;
  }
  if (iVar32 <= (iVar13 - iVar30) / 3) {
    local_2cc = (uVar4 ^ 1) & 0xff;
  }
LAB_0012cdda:
  FUN_0003226c(p_Var3,local_1e8);
  FUN_00050150(p_Var27);
  return local_2cc;
LAB_0012c9e8:
  if (iVar30 != 99) {
LAB_0012c9f0:
    if (local_2c0 != 0) {
      *(_Rb_tree_node_base **)(param_5 + 4) = local_2d0;
      *(_Rb_tree_node_base **)param_5 = local_2d8;
      *(_Rb_tree_node_base **)(param_5 + 8) = local_2dc;
      *(_Rb_tree_node_base **)(param_5 + 0xc) = local_2d4;
LAB_0012ca10:
      p_Var27 = local_2d0;
      p_Var3 = local_2d4;
      switch(iVar30) {
      case 0:
        local_2b4 = FUN_0012a5c0(param_1,local_2d0,local_2dc,local_2d4 + 1);
switchD_0012e6bc_caseD_0:
        iVar30 = param_8[2];
        iVar13 = param_8[3];
        iVar32 = *param_9;
        goto LAB_0012e600;
      case 1:
        uVar4 = FUN_0012a5c0(param_1,*(undefined4 *)param_5,local_2dc,local_2d4 + 1);
switchD_0012e6bc_caseD_1:
        local_2b4 = uVar4;
        iVar30 = param_8[2];
        iVar13 = param_8[3];
        iVar32 = param_9[1];
        goto LAB_0012e600;
      case 2:
        goto switchD_0012ca18_caseD_2;
      case 3:
switchD_0012ca18_caseD_3:
        uVar14 = FUN_0012a634(param_1,local_2dc,*(undefined4 *)param_5,local_2d0 + 1);
switchD_0012e6bc_caseD_3:
        local_2b4 = uVar14;
        iVar30 = *param_8;
        iVar13 = param_8[1];
        iVar32 = param_9[3];
        goto LAB_0012e600;
      default:
        local_2b4 = 0;
        uVar4 = 0;
        uVar14 = 0;
        uVar26 = 0;
        switch(iVar30) {
        case 0:
          goto switchD_0012e6bc_caseD_0;
        case 1:
          goto switchD_0012e6bc_caseD_1;
        case 2:
          goto switchD_0012e6bc_caseD_2;
        case 3:
          goto switchD_0012e6bc_caseD_3;
        default:
          return 1;
        }
      }
    }
    local_2dc = p_Var31;
    local_2d4 = p_Var3;
    if (p_Var34 == (_Rb_tree_node_base *)0xffffffff) {
      if (iVar30 != 0) {
        return 0;
      }
      *(undefined4 *)param_5 = 0;
      if (p_Var27 == (_Rb_tree_node_base *)0xffffffff) {
        return 0;
      }
      if (p_Var31 == (_Rb_tree_node_base *)0xffffffff) {
        return 0;
      }
LAB_0012ca0a:
      local_2d0 = p_Var27;
      if (uVar14 == 0) goto LAB_0012ca10;
      if (iVar30 != 3) {
        return 0;
      }
      local_2dc = *(_Rb_tree_node_base **)(param_5 + 8);
      local_2d0 = *(_Rb_tree_node_base **)(param_5 + 4);
      *(uint *)(param_5 + 0xc) = param_1[2] - 1;
      goto switchD_0012ca18_caseD_3;
    }
    if (p_Var27 == (_Rb_tree_node_base *)0xffffffff) {
      if (iVar30 != 1) {
        return 0;
      }
      local_2d0 = (_Rb_tree_node_base *)(param_1[3] - 1);
      *(_Rb_tree_node_base **)(param_5 + 4) = local_2d0;
      if (p_Var31 == (_Rb_tree_node_base *)0xffffffff) {
        return 0;
      }
      if (uVar14 != 0) {
        return 0;
      }
      goto LAB_0012ca10;
    }
    if (p_Var31 != (_Rb_tree_node_base *)0xffffffff) goto LAB_0012ca0a;
    if (iVar30 != 2) {
      return 0;
    }
    *(undefined4 *)(param_5 + 8) = 0;
    if (uVar14 != 0) {
      return 0;
    }
switchD_0012ca18_caseD_2:
    uVar26 = FUN_0012a634(param_1,p_Var3,*(undefined4 *)param_5,p_Var27 + 1);
switchD_0012e6bc_caseD_2:
    local_2b4 = uVar26;
    iVar30 = *param_8;
    iVar13 = param_8[1];
    iVar32 = param_9[2];
LAB_0012e600:
    if ((iVar13 - iVar30) / 3 < iVar32) {
      return 0;
    }
    return (local_2b4 ^ 1) & 0xff;
  }
  uVar14 = (uint)(p_Var27 != (_Rb_tree_node_base *)0xffffffff &&
                 p_Var34 != (_Rb_tree_node_base *)0xffffffff);
  local_30c = uVar14;
  if (p_Var27 == (_Rb_tree_node_base *)0xffffffff || p_Var34 == (_Rb_tree_node_base *)0xffffffff) {
    local_30c = (uint)(p_Var31 != (_Rb_tree_node_base *)0xffffffff &&
                      p_Var3 != (_Rb_tree_node_base *)0xffffffff);
    if (p_Var31 == (_Rb_tree_node_base *)0xffffffff || p_Var3 == (_Rb_tree_node_base *)0xffffffff) {
      if (local_2c0 == 0) {
        FUN_0024f8a8(&local_110,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                     ,0x3fa);
        poVar7 = (ostream *)FUN_0024ffcc(&local_110);
        std::operator<<(poVar7,"getRoom_99 edage_rect contain -1");
        FUN_0024ff84(&local_110);
        return local_30c;
      }
      *(_Rb_tree_node_base **)(param_5 + 4) = local_2d0;
      *(_Rb_tree_node_base **)param_5 = local_2d8;
      *(_Rb_tree_node_base **)(param_5 + 8) = local_2dc;
      *(_Rb_tree_node_base **)(param_5 + 0xc) = local_2d4;
      param_8[3] = (int)p_Var36;
      *param_8 = (int)local_2fc;
      param_8[1] = (int)local_300;
      param_8[2] = (int)local_308;
      return uVar4;
    }
    if (p_Var31 + (0xe - (int)p_Var3) < (_Rb_tree_node_base *)0x1d) {
      FUN_0024f8a8(&local_110,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                   ,0x33a);
      poVar7 = (ostream *)FUN_0024ffcc(&local_110);
      std::operator<<(poVar7,"judage_room 99 up-down<interval");
      FUN_0024ff84(&local_110);
      return uVar14;
    }
    if (*(int *)(param_4 + 8) == 0) {
LAB_0012d492:
      std::__throw_out_of_range("map::at");
      iVar32 = extraout_r3_02;
    }
    else {
      iVar32 = param_4 + 4;
      iVar13 = *(int *)(param_4 + 8);
      do {
        if (*(int *)(iVar13 + 0x10) < (int)p_Var3) {
          iVar37 = *(int *)(iVar13 + 0xc);
        }
        else {
          iVar37 = *(int *)(iVar13 + 8);
          iVar32 = iVar13;
        }
        iVar13 = iVar37;
      } while (iVar37 != 0);
      if ((param_4 + 4 == iVar32) || ((int)p_Var3 < *(int *)(iVar32 + 0x10))) goto LAB_0012d492;
    }
    iVar13 = 0;
    if (*(int *)(iVar32 + 0x14) < 100) {
      pp_Var38 = &local_25c;
    }
    else {
      pp_Var38 = &local_260;
      piVar8 = (int *)FUN_0012be54(param_4,pp_Var38);
      if (99 < *piVar8) {
        uVar4 = *param_1;
        local_144 = *(_Rb_tree_node_base **)param_1[10];
        local_148 = (_Rb_tree_node_base *)((undefined4 *)param_1[10])[1];
        ppppppuVar33 = (undefined8 ******)0x0;
        memset(&local_110,0,0x20);
        local_f8 = 0;
        local_100 = 0;
        local_108 = 0;
        local_110._0_4_ = (_Rb_tree_node_base *)0x0;
        local_110._4_4_ = 0x40240000;
        FUN_0012a7f4(&local_228,&local_148,uVar4 & 0xfff,&local_110);
        uVar4 = param_1[2];
        iVar32 = *(int *)(param_5 + 8);
        iVar30 = *(int *)(param_5 + 0xc) + 0xf;
        if (0xf < iVar32) {
          iVar13 = iVar32 + -0xf;
        }
        if ((int)uVar4 <= iVar30) {
          iVar30 = uVar4 - 1;
        }
        if (iVar13 < iVar30) {
          uVar4 = param_1[3];
          do {
            if (0 < (int)uVar4) {
              iVar32 = 0;
              do {
                ppppppuVar33 = (undefined8 ******)param_1[4];
                *(undefined1 *)(*local_1fc * iVar13 + local_218 + iVar32) =
                     *(undefined1 *)((int)ppppppuVar33 + iVar32 + *(int *)param_1[0xb] * iVar13);
                iVar32 = iVar32 + 1;
                uVar4 = param_1[3];
              } while (iVar32 < (int)uVar4);
            }
            iVar13 = iVar13 + 1;
          } while (iVar30 != iVar13);
          uVar4 = param_1[2];
          iVar32 = *(int *)(param_5 + 8);
        }
        iVar30 = 0;
        if (0xf < iVar32) {
          ppppppuVar33 = (undefined8 ******)(iVar32 - 0xf);
        }
        iVar13 = iVar32 + 0xf;
        local_254 = 0;
        local_250 = (_Rb_tree_node_base *)0x0;
        if (iVar32 < 0x10) {
          ppppppuVar33 = (undefined8 ******)0x0;
        }
        *(undefined4 *)(param_5 + 8) = 0;
        local_244 = 0;
        if ((int)uVar4 <= iVar13) {
          iVar13 = uVar4 - 1;
        }
        local_24c = (_Rb_tree_node_base *)&local_254;
        local_248 = (_Rb_tree_node_base *)&local_254;
        FUN_0003226c(&local_258,0);
        uVar26 = param_1[3];
        local_250 = (_Rb_tree_node_base *)0x0;
        local_244 = 0;
        uVar4 = extraout_r2_04;
        local_24c = (_Rb_tree_node_base *)&local_254;
        local_248 = (_Rb_tree_node_base *)&local_254;
        if (0 < (int)uVar26) {
          do {
            local_110._0_4_ = (_Rb_tree_node_base *)ppppppuVar33;
            if ((int)ppppppuVar33 <= iVar13) {
              do {
                while (uVar4 = (uint)*(byte *)(*local_1fc * (int)(_Rb_tree_node_base *)local_110 +
                                               local_218 + iVar30), uVar4 == 0) {
                  piVar8 = (int *)FUN_0012be8c(&local_258,&local_110);
                  *piVar8 = *piVar8 + 1;
                  local_110._0_4_ = (_Rb_tree_node_base *)((int)(_Rb_tree_node_base *)local_110 + 1)
                  ;
                  uVar4 = extraout_r2_05;
                  if (iVar13 < (int)(_Rb_tree_node_base *)local_110) goto LAB_0012df2a;
                }
                local_110._0_4_ = (_Rb_tree_node_base *)((int)(_Rb_tree_node_base *)local_110 + 1);
              } while ((int)(_Rb_tree_node_base *)local_110 <= iVar13);
LAB_0012df2a:
              uVar26 = param_1[3];
            }
            iVar30 = iVar30 + 1;
          } while (iVar30 < (int)uVar26);
          if (local_24c != (_Rb_tree_node_base *)&local_254) {
            p_Var3 = local_24c;
            p_Var31 = (_Rb_tree_node_base *)0x0;
            do {
              p_Var27 = *(_Rb_tree_node_base **)(p_Var3 + 0x14);
              p_Var34 = p_Var27;
              p_Var29 = p_Var31;
              if ((int)p_Var31 < (int)p_Var27) {
                uVar4 = *(uint *)(p_Var3 + 0x10);
                p_Var34 = param_5;
                p_Var29 = p_Var27;
              }
              if ((int)p_Var31 < (int)p_Var27) {
                *(uint *)(p_Var34 + 8) = uVar4;
              }
              p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
              uVar4 = extraout_r2_06;
              p_Var31 = p_Var29;
            } while (p_Var3 != (_Rb_tree_node_base *)&local_254);
          }
        }
        iVar13 = 0;
        FUN_0003226c(&local_258,local_250);
        iVar32 = *(int *)(param_5 + 0xc);
        local_250 = (_Rb_tree_node_base *)0x0;
        local_244 = 0;
        if (iVar32 < 0x10) {
          iVar30 = 0;
        }
        uVar4 = param_1[2];
        if (0xf < iVar32) {
          iVar30 = iVar32 + -0xf;
        }
        ppppppuVar33 = (undefined8 ******)(iVar32 + 0xf);
        *(undefined4 *)(param_5 + 0xc) = 0;
        if ((int)uVar4 <= (int)ppppppuVar33) {
          ppppppuVar33 = (undefined8 ******)(uVar4 - 1);
        }
        uVar4 = param_1[3];
        p_Var3 = param_5;
        local_24c = (_Rb_tree_node_base *)&local_254;
        local_248 = (_Rb_tree_node_base *)&local_254;
        if ((int)uVar4 < 1) {
          iVar30 = 0;
        }
        else {
          do {
            local_110._0_4_ = (_Rb_tree_node_base *)ppppppuVar33;
            if (iVar30 <= (int)ppppppuVar33) {
              do {
                while (p_Var3 = (_Rb_tree_node_base *)
                                (uint)*(byte *)(*local_1fc * (int)(_Rb_tree_node_base *)local_110 +
                                                local_218 + iVar13),
                      p_Var3 == (_Rb_tree_node_base *)0x0) {
                  piVar8 = (int *)FUN_0012be8c(&local_258,&local_110);
                  *piVar8 = *piVar8 + 1;
                  local_110._0_4_ = (_Rb_tree_node_base *)((int)(_Rb_tree_node_base *)local_110 - 1)
                  ;
                  p_Var3 = extraout_r2_07;
                  if ((int)(_Rb_tree_node_base *)local_110 < iVar30) goto LAB_0012dfde;
                }
                local_110._0_4_ = (_Rb_tree_node_base *)((int)(_Rb_tree_node_base *)local_110 - 1);
              } while (iVar30 <= (int)(_Rb_tree_node_base *)local_110);
LAB_0012dfde:
              uVar4 = param_1[3];
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)uVar4);
          if (local_24c != (_Rb_tree_node_base *)&local_254) {
            p_Var31 = local_24c;
            p_Var29 = (_Rb_tree_node_base *)0x0;
            do {
              p_Var20 = *(_Rb_tree_node_base **)(p_Var31 + 0x14);
              p_Var27 = p_Var20;
              p_Var34 = p_Var29;
              if ((int)p_Var29 < (int)p_Var20) {
                p_Var3 = *(_Rb_tree_node_base **)(p_Var31 + 0x10);
                p_Var27 = param_5;
                p_Var34 = p_Var20;
              }
              if ((int)p_Var29 < (int)p_Var20) {
                *(_Rb_tree_node_base **)(p_Var27 + 0xc) = p_Var3;
              }
              p_Var31 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var31);
              p_Var3 = extraout_r2_08;
              p_Var29 = p_Var34;
            } while (p_Var31 != (_Rb_tree_node_base *)&local_254);
          }
          iVar30 = *(int *)(param_5 + 0xc);
        }
        iVar32 = *(int *)(param_5 + 8);
        if (iVar32 < iVar30) {
          iVar16 = 0;
          iVar13 = 0;
          iVar17 = *param_2;
          iVar37 = iVar32;
          do {
            if (-1 < iVar17) {
              pbVar11 = (byte *)(iVar17 + *local_1fc * iVar37 + local_218);
              do {
                pbVar12 = pbVar11 + -1;
                iVar6 = iVar13;
                if (iVar13 < iVar16) {
                  iVar6 = iVar16;
                }
                iVar16 = iVar16 + 1;
                if (*pbVar11 < 0xc9) {
                  iVar16 = 0;
                  iVar13 = iVar6;
                }
                pbVar11 = pbVar12;
              } while (pbVar12 != (byte *)(*local_1fc * iVar37 + -1 + local_218));
            }
            iVar37 = iVar37 + 1;
          } while (iVar37 != iVar30);
          iVar30 = 0;
          local_2ec = 0;
          iVar16 = iVar32;
          do {
            if (iVar17 < (int)local_21c) {
              p_Var3 = (_Rb_tree_node_base *)(iVar17 + *local_1fc * iVar16 + local_218);
              do {
                p_Var31 = p_Var3 + 1;
                iVar6 = iVar30;
                if (iVar30 < local_2ec) {
                  iVar6 = local_2ec;
                }
                local_2ec = local_2ec + 1;
                if ((byte)*p_Var3 < 0xc9) {
                  local_2ec = 0;
                  iVar30 = iVar6;
                }
                p_Var3 = p_Var31;
              } while (p_Var31 != local_21c + local_218 + *local_1fc * iVar16);
            }
            iVar16 = iVar16 + 1;
          } while (iVar37 != iVar16);
          if (iVar13 + iVar30 < 0x8c) goto LAB_0012e2aa;
          if (iVar30 < iVar13) {
            if (iVar30 < 0x8c) {
              iVar30 = iVar30 + iVar17;
              iVar17 = iVar30 + -0x8c;
              *(int *)param_5 = iVar17;
              *(int *)(param_5 + 4) = iVar30;
            }
            else {
LAB_0012e32e:
              iVar30 = iVar17 + 0x46;
              iVar17 = iVar17 + -0x46;
              *(int *)param_5 = iVar17;
              *(int *)(param_5 + 4) = iVar30;
            }
          }
          else if (iVar13 < iVar30) {
            if (0x8b < iVar13) goto LAB_0012e32e;
            iVar17 = iVar17 - iVar13;
            iVar30 = iVar17 + 0x8c;
            *(int *)param_5 = iVar17;
            *(int *)(param_5 + 4) = iVar30;
          }
          else {
            iVar30 = *(int *)(param_5 + 4);
            iVar17 = *(int *)param_5;
          }
          if ((iVar17 <= iVar30 && -1 < iVar32) && -1 < iVar17) {
            local_144 = *(_Rb_tree_node_base **)param_1[10];
            local_148 = (_Rb_tree_node_base *)((undefined4 *)param_1[10])[1];
            FUN_002a365c(&local_110,&local_148,*param_1 & 0xfff);
            FUN_0012ab50(a_Stack_1f0,&local_110);
            FUN_00069330(&local_110);
            local_110._0_4_ = *(_Rb_tree_node_base **)param_5;
            local_110._4_4_ = *(int *)(param_5 + 8);
            local_108._0_4_ = (*(int *)(param_5 + 4) - (int)(_Rb_tree_node_base *)local_110) + 1;
            local_108._4_4_ = (*(int *)(param_5 + 0xc) - local_110._4_4_) + 1;
            FUN_002846dc(&local_1b8,param_1,&local_110);
            local_110._0_4_ = *(_Rb_tree_node_base **)param_5;
            local_110._4_4_ = *(int *)(param_5 + 8);
            local_108 = CONCAT44((*(int *)(param_5 + 0xc) - local_110._4_4_) + 1,
                                 (*(int *)(param_5 + 4) - (int)(_Rb_tree_node_base *)local_110) + 1)
            ;
            FUN_002846dc(&local_180,a_Stack_1f0,&local_110);
            FUN_002829f4(&local_110,&local_180);
            FUN_0029c588(&local_1b8,&local_110);
            if ((param_11 != '\0') &&
               (FUN_0001bcb0(&local_240,&DAT_003dcc7c),
               local_240 != (_Rb_tree_node_base *)&local_238)) {
              operator_delete(local_240);
            }
            FUN_000ad5cc(&local_148,a_Stack_1f0);
            FUN_0012aa90(param_1,&local_148);
            FUN_00050150(&local_148);
            iVar32 = *(int *)(param_5 + 8);
            iVar30 = *(int *)(param_5 + 0xc);
            if (iVar32 < iVar30) {
              iVar13 = *(int *)(param_5 + 4);
              do {
                iVar37 = *(int *)param_5;
                if (iVar37 < iVar13) {
                  do {
                    if (*(char *)(**(int **)(param_7 + 0x2c) * iVar32 + *(int *)(param_7 + 0x10) +
                                 iVar37) == '\x01') {
                      *(undefined1 *)(param_1[4] + iVar37 + *(int *)param_1[0xb] * iVar32) = 0;
                      iVar13 = *(int *)(param_5 + 4);
                    }
                    iVar37 = iVar37 + 1;
                  } while (iVar37 < iVar13);
                  iVar30 = *(int *)(param_5 + 0xc);
                }
                iVar32 = iVar32 + 1;
              } while (iVar32 < iVar30);
              iVar32 = *(int *)(param_5 + 8);
              if (iVar32 < iVar30) {
                do {
                  iVar37 = *(int *)param_5;
                  if (iVar37 < iVar13) {
                    do {
                      iVar30 = *(int *)param_1[0xb] * iVar32 + iVar37;
                      iVar37 = iVar37 + 1;
                      if (0x78 < *(byte *)(param_1[4] + iVar30)) {
                        *(undefined1 *)(param_1[4] + iVar30) = 0xff;
                        iVar13 = *(int *)(param_5 + 4);
                      }
                    } while (iVar37 < iVar13);
                    iVar30 = *(int *)(param_5 + 0xc);
                  }
                  iVar32 = iVar32 + 1;
                } while (iVar32 < iVar30);
              }
            }
            *param_10 = 1;
            FUN_00050150(&local_180);
            FUN_00050150(&local_1b8);
            FUN_00050150(a_Stack_1f0);
            goto LAB_0012e2da;
          }
          pp_Var38 = local_270;
          FUN_0024f8a8(pp_Var38,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                       ,0x3d8);
          poVar7 = (ostream *)FUN_0024ffcc(pp_Var38);
          std::operator<<(poVar7,"judage_room 99 rect is wrong(2)");
        }
        else {
LAB_0012e2aa:
          if (local_2c0 != 0) {
            *(_Rb_tree_node_base **)param_5 = local_2d8;
            *(_Rb_tree_node_base **)(param_5 + 4) = local_2d0;
            *(_Rb_tree_node_base **)(param_5 + 8) = local_2dc;
            *(_Rb_tree_node_base **)(param_5 + 0xc) = local_2d4;
            param_8[3] = (int)p_Var36;
            *param_8 = (int)local_2fc;
            param_8[1] = (int)local_300;
            param_8[2] = (int)local_308;
            goto LAB_0012e2da;
          }
          pp_Var38 = ap_Stack_278;
          FUN_0024f8a8(pp_Var38,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                       ,0x3ad);
          poVar7 = (ostream *)FUN_0024ffcc(pp_Var38);
          std::operator<<(poVar7,"judage_room 99 up+down<HALLWAYWIDTH");
        }
        FUN_0024ff84(pp_Var38);
        local_30c = uVar14;
LAB_0012e2da:
        FUN_0003226c(&local_258,local_250);
        FUN_00050150(&local_228);
        return local_30c;
      }
    }
    puVar9 = (undefined4 *)FUN_0012be54(param_4,pp_Var38);
    *puVar9 = 0;
    goto LAB_0012d440;
  }
  if (p_Var34 + (0xe - (int)p_Var27) < (_Rb_tree_node_base *)0x1d) {
    FUN_0024f8a8(&local_110,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                 ,0x281);
    poVar7 = (ostream *)FUN_0024ffcc(&local_110);
    std::operator<<(poVar7,"judage_room 99 left-right<interval");
    FUN_0024ff84(&local_110);
    return 0;
  }
  if (*(int *)(param_3 + 8) == 0) {
LAB_0012d420:
    std::__throw_out_of_range("map::at");
    iVar32 = extraout_r3_01;
  }
  else {
    iVar32 = param_3 + 4;
    iVar13 = *(int *)(param_3 + 8);
    do {
      if (*(int *)(iVar13 + 0x10) < (int)p_Var27) {
        iVar37 = *(int *)(iVar13 + 0xc);
      }
      else {
        iVar37 = *(int *)(iVar13 + 8);
        iVar32 = iVar13;
      }
      iVar13 = iVar37;
    } while (iVar37 != 0);
    if ((param_3 + 4 == iVar32) || ((int)p_Var27 < *(int *)(iVar32 + 0x10))) goto LAB_0012d420;
  }
  iVar13 = 0;
  if (*(int *)(iVar32 + 0x14) < 100) {
    puVar9 = (undefined4 *)FUN_0012be54(param_3,&local_264);
    *puVar9 = 0;
LAB_0012d440:
    *(undefined4 *)param_5 = 0xffffffff;
    *(undefined4 *)(param_5 + 4) = 0xffffffff;
    *(undefined4 *)(param_5 + 8) = 0xffffffff;
    *(undefined4 *)(param_5 + 0xc) = 0xffffffff;
LAB_0012cc90:
    if (DAT_004c0bcd != '\0') {
      return 0;
    }
    goto LAB_0012bf40;
  }
  piVar8 = (int *)FUN_0012be54(param_3,&local_268);
  if (*piVar8 < 100) {
    puVar9 = (undefined4 *)FUN_0012be54(param_3,&local_268);
    *puVar9 = 0;
    goto LAB_0012d440;
  }
  uVar4 = *param_1;
  local_144 = *(_Rb_tree_node_base **)param_1[10];
  local_148 = (_Rb_tree_node_base *)((undefined4 *)param_1[10])[1];
  memset(&local_110,0,0x20);
  local_f8 = 0;
  local_100 = 0;
  local_108 = 0;
  local_110._0_4_ = (_Rb_tree_node_base *)0x0;
  local_110._4_4_ = 0x40240000;
  FUN_0012a7f4(&local_228,&local_148,uVar4 & 0xfff,&local_110);
  uVar4 = param_1[3];
  iVar32 = *(int *)param_5;
  iVar30 = *(int *)(param_5 + 4) + 0xf;
  if (0xf < iVar32) {
    iVar13 = iVar32 + -0xf;
  }
  if ((int)uVar4 <= iVar30) {
    iVar30 = uVar4 - 1;
  }
  if ((0 < (int)local_220) && (iVar13 <= iVar30)) {
    iVar32 = 0;
    do {
      iVar37 = iVar13;
      do {
        *(undefined1 *)(*local_1fc * iVar32 + local_218 + iVar37) =
             *(undefined1 *)(*(int *)param_1[0xb] * iVar32 + param_1[4] + iVar37);
        iVar37 = iVar37 + 1;
      } while (iVar37 != iVar30 + 1);
      iVar32 = iVar32 + 1;
    } while (iVar32 < (int)local_220);
    uVar4 = param_1[3];
    iVar32 = *(int *)param_5;
  }
  iVar30 = 0;
  iVar13 = iVar32 + 0xf;
  local_254 = 0;
  pppppppuVar40 = (undefined8 *******)&local_110;
  if (0xf < iVar32) {
    pppppppuVar40 = (undefined8 *******)(iVar32 + -0xf);
  }
  local_250 = (_Rb_tree_node_base *)0x0;
  *(undefined4 *)param_5 = 0;
  if (iVar32 < 0x10) {
    pppppppuVar40 = (undefined8 *******)0x0;
  }
  local_244 = 0;
  if ((int)uVar4 <= iVar13) {
    iVar13 = uVar4 - 1;
  }
  local_24c = (_Rb_tree_node_base *)&local_254;
  local_248 = (_Rb_tree_node_base *)&local_254;
  FUN_0003226c(&local_258,0);
  uVar4 = param_1[2];
  p_Var3 = (_Rb_tree_node_base *)0x0;
  local_250 = (_Rb_tree_node_base *)0x0;
  local_24c = (_Rb_tree_node_base *)&local_254;
  local_248 = (_Rb_tree_node_base *)&local_254;
  local_244 = 0;
  if (0 < (int)uVar4) {
    do {
      local_110._0_4_ = (_Rb_tree_node_base *)pppppppuVar40;
      if ((int)pppppppuVar40 <= iVar13) {
        do {
          while (*(char *)(*local_1fc * iVar30 + local_218 + (int)(_Rb_tree_node_base *)local_110)
                 == '\0') {
            p_Var31 = (_Rb_tree_node_base *)&local_254;
            if (p_Var3 == (_Rb_tree_node_base *)0x0) {
LAB_0012db4e:
              p_Var31 = (_Rb_tree_node_base *)FUN_0012a6a8(&local_258,p_Var31);
              p_Var3 = local_250;
            }
            else {
              p_Var29 = p_Var3;
              do {
                if (*(int *)(p_Var29 + 0x10) < (int)(_Rb_tree_node_base *)local_110) {
                  p_Var34 = *(_Rb_tree_node_base **)(p_Var29 + 0xc);
                }
                else {
                  p_Var34 = *(_Rb_tree_node_base **)(p_Var29 + 8);
                  p_Var31 = p_Var29;
                }
                p_Var29 = p_Var34;
              } while (p_Var34 != (_Rb_tree_node_base *)0x0);
              if (p_Var31 == (_Rb_tree_node_base *)&local_254) goto LAB_0012db4e;
              if ((int)(_Rb_tree_node_base *)local_110 < *(int *)(p_Var31 + 0x10))
              goto LAB_0012db4e;
            }
            pppppppuVar18 = (undefined8 *******)((int)(_Rb_tree_node_base *)local_110 + 1);
            *(int *)(p_Var31 + 0x14) = *(int *)(p_Var31 + 0x14) + 1;
            local_110._0_4_ = (_Rb_tree_node_base *)pppppppuVar18;
            if (iVar13 < (int)pppppppuVar18) goto LAB_0012d6f6;
          }
          local_110._0_4_ = (_Rb_tree_node_base *)((int)(_Rb_tree_node_base *)local_110 + 1);
        } while ((int)(_Rb_tree_node_base *)local_110 <= iVar13);
LAB_0012d6f6:
        uVar4 = param_1[2];
      }
      iVar30 = iVar30 + 1;
    } while (iVar30 < (int)uVar4);
    if (local_24c != (_Rb_tree_node_base *)&local_254) {
      iVar30 = 0;
      p_Var31 = local_24c;
      do {
        iVar32 = *(int *)(p_Var31 + 0x14);
        if (iVar30 < iVar32) {
          *(undefined4 *)param_5 = *(undefined4 *)(p_Var31 + 0x10);
          iVar30 = iVar32;
        }
        p_Var31 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var31);
      } while (p_Var31 != (_Rb_tree_node_base *)&local_254);
    }
  }
  uVar4 = 0;
  FUN_0003226c(&local_258,p_Var3);
  local_24c = (_Rb_tree_node_base *)&local_254;
  iVar30 = *(int *)(param_5 + 4);
  local_250 = (_Rb_tree_node_base *)0x0;
  local_244 = 0;
  local_248 = (_Rb_tree_node_base *)&local_254;
  if (iVar30 < 0x10) {
    pppppppuVar40 = (undefined8 *******)0x0;
  }
  uVar14 = param_1[3];
  if (0xf < iVar30) {
    pppppppuVar40 = (undefined8 *******)(iVar30 + -0xf);
  }
  pppppppuVar18 = (undefined8 *******)(iVar30 + 0xf);
  *(undefined4 *)(param_5 + 4) = 0;
  if ((int)uVar14 <= (int)pppppppuVar18) {
    pppppppuVar18 = (undefined8 *******)(uVar14 - 1);
  }
  uVar14 = param_1[2];
  if (0 < (int)uVar14) {
    pppppppuVar19 = (undefined8 *******)&local_27c;
    do {
      local_110._0_4_ = (_Rb_tree_node_base *)pppppppuVar18;
      if ((int)pppppppuVar40 <= (int)pppppppuVar18) {
        do {
          while (*(char *)(*local_1fc * uVar4 + local_218 + (int)(_Rb_tree_node_base *)local_110) ==
                 '\0') {
            p_Var3 = (_Rb_tree_node_base *)&local_254;
            p_Var31 = local_250;
            if (local_250 == (_Rb_tree_node_base *)0x0) {
LAB_0012db76:
              local_27c = (undefined8 *******)&local_110;
              p_Var3 = (_Rb_tree_node_base *)FUN_0012a6a8(&local_258);
            }
            else {
              do {
                if (*(int *)(p_Var31 + 0x10) < (int)(_Rb_tree_node_base *)local_110) {
                  p_Var29 = *(_Rb_tree_node_base **)(p_Var31 + 0xc);
                }
                else {
                  p_Var29 = *(_Rb_tree_node_base **)(p_Var31 + 8);
                  p_Var3 = p_Var31;
                }
                p_Var31 = p_Var29;
              } while (p_Var29 != (_Rb_tree_node_base *)0x0);
              if ((p_Var3 == (_Rb_tree_node_base *)&local_254) ||
                 ((int)(_Rb_tree_node_base *)local_110 < *(int *)(p_Var3 + 0x10)))
              goto LAB_0012db76;
            }
            pppppppuVar19 = (undefined8 *******)((int)(_Rb_tree_node_base *)local_110 + -1);
            *(int *)(p_Var3 + 0x14) = *(int *)(p_Var3 + 0x14) + 1;
            local_110._0_4_ = (_Rb_tree_node_base *)pppppppuVar19;
            if ((int)pppppppuVar19 < (int)pppppppuVar40) goto LAB_0012d7c2;
          }
          pppppppuVar19 = (undefined8 *******)((int)(_Rb_tree_node_base *)local_110 + -1);
          local_110._0_4_ = (_Rb_tree_node_base *)pppppppuVar19;
        } while ((int)pppppppuVar40 <= (int)pppppppuVar19);
LAB_0012d7c2:
        uVar14 = param_1[2];
        local_110._0_4_ = (_Rb_tree_node_base *)pppppppuVar19;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uVar14);
    if (local_24c != (_Rb_tree_node_base *)&local_254) {
      p_Var3 = local_24c;
      p_Var31 = (_Rb_tree_node_base *)0x0;
      do {
        p_Var27 = *(_Rb_tree_node_base **)(p_Var3 + 0x14);
        p_Var34 = p_Var27;
        p_Var29 = p_Var31;
        if ((int)p_Var31 < (int)p_Var27) {
          pppppppuVar19 = *(undefined8 ********)(p_Var3 + 0x10);
          p_Var34 = param_5;
          p_Var29 = p_Var27;
        }
        if ((int)p_Var31 < (int)p_Var27) {
          *(undefined8 ********)(p_Var34 + 4) = pppppppuVar19;
        }
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
        pppppppuVar19 = extraout_r2_03;
        p_Var31 = p_Var29;
      } while (p_Var3 != (_Rb_tree_node_base *)&local_254);
    }
    uVar4 = *(uint *)(param_5 + 4);
  }
  uVar14 = *(uint *)param_5;
  if ((int)uVar14 < (int)uVar4) {
    p_Var3 = (_Rb_tree_node_base *)param_2[1];
    iVar32 = 0;
    iVar30 = 0;
    uVar26 = uVar14;
    do {
      if ((int)p_Var3 < (int)local_220) {
        pbVar11 = (byte *)(*local_1fc * (int)p_Var3 + uVar26 + local_218);
        p_Var31 = p_Var3;
        iVar13 = iVar32;
        do {
          bVar1 = *pbVar11;
          iVar32 = iVar13 + 1;
          if (iVar13 < iVar30) {
            iVar13 = iVar30;
          }
          p_Var31 = p_Var31 + 1;
          if (bVar1 < 0xc9) {
            iVar30 = iVar13;
          }
          pbVar11 = pbVar11 + *local_1fc;
          if (bVar1 < 0xc9) {
            iVar32 = 0;
          }
          iVar13 = iVar32;
        } while (p_Var31 != local_220);
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 != uVar4);
    iVar13 = 0;
    iVar32 = 0;
    uVar4 = uVar14;
    do {
      if (-1 < (int)p_Var3) {
        pbVar11 = (byte *)(*local_1fc * (int)p_Var3 + uVar4 + local_218);
        p_Var31 = p_Var3;
        do {
          bVar1 = *pbVar11;
          iVar37 = iVar32;
          if (iVar32 < iVar13) {
            iVar37 = iVar13;
          }
          iVar13 = iVar13 + 1;
          if (bVar1 < 0xc9) {
            iVar32 = iVar37;
          }
          pbVar11 = pbVar11 + -*local_1fc;
          if (bVar1 < 0xc9) {
            iVar13 = 0;
          }
          bVar41 = p_Var31 != (_Rb_tree_node_base *)0x0;
          p_Var31 = p_Var31 + -1;
        } while (bVar41);
      }
      uVar4 = uVar4 + 1;
    } while (uVar26 != uVar4);
    if (iVar32 + iVar30 < 0x8c) goto LAB_0012db88;
    if (iVar30 < iVar32) {
      if (iVar30 < 0x8c) {
        *(_Rb_tree_node_base **)(param_5 + 0xc) = p_Var3 + iVar30;
        *(_Rb_tree_node_base **)(param_5 + 8) = p_Var3 + iVar30 + -0x8c;
      }
      else {
LAB_0012dcfa:
        *(_Rb_tree_node_base **)(param_5 + 0xc) = p_Var3 + 0x46;
        *(_Rb_tree_node_base **)(param_5 + 8) = p_Var3 + -0x46;
      }
    }
    else if (iVar32 < iVar30) {
      if (0x8b < iVar32) goto LAB_0012dcfa;
      *(int *)(param_5 + 8) = (int)p_Var3 - iVar32;
      *(int *)(param_5 + 0xc) = ((int)p_Var3 - iVar32) + 0x8c;
    }
    uVar14 = uVar14 >> 0x1f;
    if (*(int *)(param_5 + 0xc) < *(int *)(param_5 + 8)) {
      uVar14 = 1;
    }
    if (uVar14 == 0 && -1 < *(int *)(param_5 + 8)) {
      local_144 = *(_Rb_tree_node_base **)param_1[10];
      local_148 = (_Rb_tree_node_base *)((undefined4 *)param_1[10])[1];
      FUN_002a365c(&local_110,&local_148,*param_1 & 0xfff);
      FUN_0012ab50(a_Stack_1f0,&local_110);
      FUN_00069330(&local_110);
      local_110._0_4_ = *(_Rb_tree_node_base **)param_5;
      local_110._4_4_ = *(int *)(param_5 + 8);
      local_108._0_4_ = (*(int *)(param_5 + 4) - (int)(_Rb_tree_node_base *)local_110) + 1;
      local_108._4_4_ = (*(int *)(param_5 + 0xc) - local_110._4_4_) + 1;
      FUN_002846dc(&local_1b8,param_1,&local_110);
      local_110._0_4_ = *(_Rb_tree_node_base **)param_5;
      local_110._4_4_ = *(int *)(param_5 + 8);
      local_108 = CONCAT44((*(int *)(param_5 + 0xc) - local_110._4_4_) + 1,
                           (*(int *)(param_5 + 4) - (int)(_Rb_tree_node_base *)local_110) + 1);
      FUN_002846dc(&local_180,a_Stack_1f0,&local_110);
      FUN_002829f4(&local_110,&local_180);
      FUN_0029c588(&local_1b8,&local_110);
      if ((param_11 != '\0') &&
         (FUN_0001bcb0(&local_240,&DAT_003dcc7c), local_240 != (_Rb_tree_node_base *)&local_238)) {
        operator_delete(local_240);
      }
      FUN_000ad5cc(&local_148,a_Stack_1f0);
      FUN_0012aa90(param_1,&local_148);
      FUN_00050150(&local_148);
      iVar32 = *(int *)(param_5 + 8);
      iVar30 = *(int *)(param_5 + 0xc);
      if (iVar32 < iVar30) {
        iVar13 = *(int *)(param_5 + 4);
        do {
          iVar37 = *(int *)param_5;
          if (iVar37 < iVar13) {
            do {
              if (*(char *)(**(int **)(param_7 + 0x2c) * iVar32 + *(int *)(param_7 + 0x10) + iVar37)
                  == '\x01') {
                *(undefined1 *)(param_1[4] + iVar37 + *(int *)param_1[0xb] * iVar32) = 0;
                iVar13 = *(int *)(param_5 + 4);
              }
              iVar37 = iVar37 + 1;
            } while (iVar37 < iVar13);
            iVar30 = *(int *)(param_5 + 0xc);
          }
          iVar32 = iVar32 + 1;
        } while (iVar32 < iVar30);
        iVar32 = *(int *)(param_5 + 8);
        if (iVar32 < iVar30) {
          do {
            iVar37 = *(int *)param_5;
            if (iVar37 < iVar13) {
              do {
                iVar30 = *(int *)param_1[0xb] * iVar32 + iVar37;
                iVar37 = iVar37 + 1;
                if (0x78 < *(byte *)(param_1[4] + iVar30)) {
                  *(undefined1 *)(param_1[4] + iVar30) = 0xff;
                  iVar13 = *(int *)(param_5 + 4);
                }
              } while (iVar37 < iVar13);
              iVar30 = *(int *)(param_5 + 0xc);
            }
            iVar32 = iVar32 + 1;
          } while (iVar32 < iVar30);
        }
      }
      *param_10 = 1;
      FUN_00050150(&local_180);
      FUN_00050150(&local_1b8);
      FUN_00050150(a_Stack_1f0);
      goto LAB_0012dbb6;
    }
    pp_Var38 = local_270;
    FUN_0024f8a8(pp_Var38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                 ,0x316);
    poVar7 = (ostream *)FUN_0024ffcc(pp_Var38);
    std::operator<<(poVar7,"judage_room 99 rect is wrong(1)");
  }
  else {
LAB_0012db88:
    if (local_2c0 != 0) {
      *(_Rb_tree_node_base **)param_5 = local_2d8;
      *(_Rb_tree_node_base **)(param_5 + 4) = local_2d0;
      *(_Rb_tree_node_base **)(param_5 + 8) = local_2dc;
      *(_Rb_tree_node_base **)(param_5 + 0xc) = local_2d4;
      param_8[3] = (int)p_Var36;
      *param_8 = (int)local_2fc;
      param_8[1] = (int)local_300;
      param_8[2] = (int)local_308;
      goto LAB_0012dbb6;
    }
    pp_Var38 = ap_Stack_278;
    FUN_0024f8a8(pp_Var38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                 ,0x2eb);
    poVar7 = (ostream *)FUN_0024ffcc(pp_Var38);
    std::operator<<(poVar7,"judage_room 99 up+down<HALLWAYWIDTH");
  }
  FUN_0024ff84(pp_Var38);
  local_30c = 0;
LAB_0012dbb6:
  FUN_0003226c(&local_258,local_250);
  FUN_00050150(&local_228);
  return local_30c;
}

