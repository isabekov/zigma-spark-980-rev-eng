// rea decompile_all
// name: FUN_002982ac
// address: 0x2982ac
// body: available
// range: 0x2982ac-0x298bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002982ac(undefined4 *param_1,float *param_2,float *param_3,void *param_4,void *param_5,
                 undefined4 *param_6)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  code *pcVar12;
  float *pfVar13;
  bool bVar14;
  uint in_fpscr;
  float *local_280;
  int local_250;
  int local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  int local_238;
  int local_234;
  undefined8 local_230;
  undefined8 local_228;
  undefined4 local_21c;
  undefined4 local_218;
  uint *local_214;
  uint *local_210;
  undefined4 local_20c;
  int *local_208;
  int local_204;
  int local_200 [4];
  int *local_1f0;
  int local_1ec;
  int local_1e8 [4];
  undefined1 *local_1d8 [2];
  undefined1 auStack_1d0 [16];
  undefined1 *local_1c0 [2];
  undefined1 auStack_1b8 [16];
  undefined1 *local_1a8 [2];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  uint local_180;
  int local_17c;
  uint local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_148;
  undefined1 *local_144;
  undefined1 auStack_140 [8];
  uint local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  int local_110;
  undefined1 *local_10c;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [108];
  char *local_94;
  undefined4 local_90;
  char local_8c [104];
  
  (**(code **)*param_1)(&local_170,param_1,0xffffffff);
  (**(code **)*param_6)(&local_138,param_6,0xffffffff);
  uVar3 = (local_170 & 0xfff) >> 3;
  uVar1 = local_170 & 7;
  if (uVar3 == 0) {
    if (local_128 != 0) {
      if (local_134 < 3) {
        iVar7 = local_130 * local_12c;
      }
      else {
        if (local_134 < 9) {
          iVar5 = 0;
          iVar7 = 1;
        }
        else {
          iVar5 = 0;
          iVar7 = 1;
          iVar4 = local_110 + 0x74;
          do {
            iVar5 = iVar5 + 8;
            HintPreloadData(iVar4);
            iVar7 = *(int *)(iVar4 + -0x58) *
                    *(int *)(iVar4 + -0x5c) *
                    *(int *)(iVar4 + -0x60) *
                    *(int *)(iVar4 + -100) *
                    *(int *)(iVar4 + -0x68) *
                    *(int *)(iVar4 + -0x6c) * *(int *)(iVar4 + -0x70) * *(int *)(iVar4 + -0x74) *
                    iVar7;
            iVar4 = iVar4 + 0x20;
          } while (iVar5 != (local_134 - 9U & 0xfffffff8) + 8);
        }
        piVar8 = (int *)(local_110 + iVar5 * 4);
        do {
          iVar5 = iVar5 + 1;
          iVar7 = *piVar8 * iVar7;
          piVar8 = piVar8 + 1;
        } while (iVar5 < local_134);
      }
      if ((iVar7 != 0) && ((local_138 & 0xfff) != 0)) goto LAB_00298304;
    }
  }
  else {
    if (local_128 == 0) {
LAB_002988dc:
      if (param_4 == (void *)0x0 && param_5 == (void *)0x0) goto LAB_0029846c;
    }
    else {
LAB_00298304:
      if (local_134 < 3) {
        iVar7 = local_12c * local_130;
      }
      else {
        if (local_134 < 9) {
          iVar7 = 1;
          iVar5 = 0;
        }
        else {
          iVar7 = 1;
          iVar5 = 0;
          iVar4 = local_110 + 0x74;
          do {
            iVar5 = iVar5 + 8;
            HintPreloadData(iVar4);
            iVar7 = *(int *)(iVar4 + -0x58) *
                    *(int *)(iVar4 + -0x5c) *
                    *(int *)(iVar4 + -0x60) *
                    *(int *)(iVar4 + -100) *
                    *(int *)(iVar4 + -0x68) *
                    *(int *)(iVar4 + -0x6c) * *(int *)(iVar4 + -0x70) * *(int *)(iVar4 + -0x74) *
                    iVar7;
            iVar4 = iVar4 + 0x20;
          } while (iVar5 != (local_134 - 9U & 0xfffffff8) + 8);
        }
        piVar8 = (int *)(local_110 + iVar5 * 4);
        do {
          iVar5 = iVar5 + 1;
          iVar7 = *piVar8 * iVar7;
          piVar8 = piVar8 + 1;
        } while (iVar5 < local_134);
      }
      if (iVar7 == 0) goto LAB_002988dc;
    }
    local_238 = 0x66;
    local_208 = local_200;
    local_208 = (int *)std::__cxx11::string::_M_create((uint *)&local_208,(uint)&local_238);
    local_200[0] = local_238;
    memcpy(local_208,
           "(cn == 1 && (mask.empty() || mask.type() == CV_8U)) || (cn >= 1 && mask.empty() && !minIdx && !maxIdx)"
           ,0x66);
    local_204 = local_238;
    *(undefined1 *)((int)local_208 + local_238) = 0;
    builtin_strncpy(local_8c,"minMaxIdx",10);
    local_234 = 0x5f;
    local_90 = 9;
    local_1f0 = local_1e8;
    local_94 = local_8c;
    local_1f0 = (int *)std::__cxx11::string::_M_create((uint *)&local_1f0,(uint)&local_234);
    local_1e8[0] = local_234;
    memcpy(local_1f0,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
           ,0x5f);
    local_1ec = local_234;
    *(undefined1 *)((int)local_1f0 + local_234) = 0;
    FUN_002bfcc8(auStack_100,0xffffff29,&local_208,&local_94,&local_1f0,0x3f5);
    FUN_002c01e0(auStack_100);
    FUN_002bfaa0(auStack_100);
    if (local_1f0 != local_1e8) {
      operator_delete(local_1f0);
    }
    if (local_94 != local_8c) {
      operator_delete(local_94);
    }
    if (local_208 != local_200) {
      operator_delete(local_208);
    }
  }
LAB_0029846c:
  pcVar12 = (code *)(&PTR_LAB_0028f03c_1_004635a4)[uVar1];
  if (pcVar12 == (code *)0x0) {
    FUN_00296110(local_1d8,"func != 0");
    FUN_00296110(local_1c0,"minMaxIdx");
    FUN_00296110(local_1a8,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff29,local_1d8,local_1c0,local_1a8,0x444);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_1a8[0] != auStack_1a0) {
      operator_delete(local_1a8[0]);
    }
    if (local_1c0[0] != auStack_1b8) {
      operator_delete(local_1c0[0]);
    }
    if (local_1d8[0] != auStack_1d0) {
      operator_delete(local_1d8[0]);
    }
  }
  local_20c = 0;
  local_214 = &local_170;
  local_210 = &local_138;
  FUN_0028abf0(auStack_190,&local_214,&local_21c,0xffffffff);
  pfVar13 = &local_240;
  local_280 = &local_23c;
  local_240 = INFINITY;
  local_23c = -INFINITY;
  local_230 = INFINITY;
  local_250 = 0;
  local_17c = local_17c * (uVar3 + 1);
  local_228 = -INFINITY;
  local_248 = NAN;
  local_24c = 0;
  local_244 = -0.0;
  if (uVar1 != 5) {
    if (uVar1 == 6) {
      pfVar13 = (float *)&local_230;
      local_280 = (float *)&local_228;
    }
    else {
      pfVar13 = &local_248;
      local_280 = &local_244;
    }
  }
  if (local_180 == 0) {
    if (local_160 != 0) goto LAB_0029856a;
LAB_0029858e:
    local_228 = 0.0;
    local_230 = 0.0;
    iVar7 = 0;
  }
  else {
    uVar3 = 0;
    iVar7 = 1;
    do {
      (*pcVar12)(local_21c,local_218,pfVar13,local_280,&local_250,&local_24c,local_17c,iVar7);
      uVar3 = uVar3 + 1;
      FUN_00282c00(auStack_190);
      iVar7 = iVar7 + local_17c;
    } while (uVar3 < local_180);
    if (local_160 == 0) {
LAB_00298586:
      if (local_250 == 0) goto LAB_0029858e;
    }
    else {
LAB_0029856a:
      if (2 < local_16c) {
        if (local_16c < 9) {
          iVar5 = 1;
          iVar7 = 0;
        }
        else {
          iVar5 = 1;
          iVar7 = 0;
          iVar4 = local_148 + 0x74;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(iVar4);
            iVar5 = *(int *)(iVar4 + -0x58) *
                    *(int *)(iVar4 + -0x5c) *
                    *(int *)(iVar4 + -0x60) *
                    *(int *)(iVar4 + -100) *
                    *(int *)(iVar4 + -0x68) *
                    *(int *)(iVar4 + -0x6c) * *(int *)(iVar4 + -0x70) * *(int *)(iVar4 + -0x74) *
                    iVar5;
            iVar4 = iVar4 + 0x20;
          } while (iVar7 != (local_16c - 9U & 0xfffffff8) + 8);
        }
        piVar8 = (int *)(local_148 + iVar7 * 4);
        do {
          iVar7 = iVar7 + 1;
          iVar5 = *piVar8 * iVar5;
          piVar8 = piVar8 + 1;
        } while (iVar7 < local_16c);
        if (iVar5 != 0) goto LAB_002988ec;
        goto LAB_00298586;
      }
      if (local_164 * local_168 == 0) goto LAB_00298586;
LAB_002988ec:
      if (local_128 != 0) {
        if (local_134 < 3) {
          local_12c = local_12c * local_130;
        }
        else {
          if (local_134 < 9) {
            local_12c = 1;
            iVar7 = 0;
          }
          else {
            local_12c = 1;
            iVar7 = 0;
            iVar5 = local_110 + 0x74;
            do {
              iVar7 = iVar7 + 8;
              HintPreloadData(iVar5);
              local_12c = *(int *)(iVar5 + -0x58) *
                          *(int *)(iVar5 + -0x5c) *
                          *(int *)(iVar5 + -0x60) *
                          *(int *)(iVar5 + -100) *
                          *(int *)(iVar5 + -0x68) *
                          *(int *)(iVar5 + -0x6c) *
                          *(int *)(iVar5 + -0x70) * *(int *)(iVar5 + -0x74) * local_12c;
              iVar5 = iVar5 + 0x20;
            } while (iVar7 != (local_134 - 9U & 0xfffffff8) + 8);
          }
          piVar8 = (int *)(local_110 + iVar7 * 4);
          do {
            iVar7 = iVar7 + 1;
            local_12c = *piVar8 * local_12c;
            piVar8 = piVar8 + 1;
          } while (iVar7 < local_134);
        }
        if (local_12c != 0) goto LAB_00298586;
      }
      if (local_250 == 0) {
        local_250 = 1;
      }
      if (local_24c == 0) {
        local_24c = 1;
      }
    }
    iVar7 = local_250;
    if (uVar1 == 5) {
      local_230 = (double)local_240;
      local_228 = (double)local_23c;
    }
    else if (uVar1 < 5) {
      local_230 = (double)VectorSignedToFloat(local_248,(byte)(in_fpscr >> 0x16) & 3);
      local_228 = (double)VectorSignedToFloat(local_244,(byte)(in_fpscr >> 0x16) & 3);
    }
  }
  iVar5 = local_148;
  if (param_2 != (float *)0x0) {
    *param_2 = (float)local_230;
    param_2[1] = local_230._4_4_;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = (float)local_228;
    param_3[1] = local_228._4_4_;
  }
  if (param_4 != (void *)0x0) {
    if (iVar7 == 0) {
      if (0 < local_16c) {
        memset(param_4,0xff,local_16c << 2);
      }
    }
    else {
      uVar1 = local_16c - 1;
      iVar7 = iVar7 + -1;
      if (-1 < (int)uVar1) {
        if (8 < local_16c) {
          uVar3 = local_16c - 9;
          iVar4 = (local_16c + 0x3ffffff7) * 4;
          pvVar6 = (void *)((int)param_4 + iVar4);
          iVar4 = local_148 + iVar4;
          do {
            uVar9 = *(undefined4 *)(iVar4 + 0x20);
            HintPreloadData(iVar4);
            uVar1 = uVar1 - 8;
            HintPreloadData(pvVar6);
            __aeabi_uidivmod(iVar7,uVar9);
            *(undefined4 *)((int)pvVar6 + 0x20) = extraout_r1;
            uVar9 = __aeabi_uidiv(iVar7,uVar9);
            uVar10 = *(undefined4 *)(iVar4 + 0x1c);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0x1c) = extraout_r1_00;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 0x18);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0x18) = extraout_r1_01;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 0x14);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0x14) = extraout_r1_02;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 0x10);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0x10) = extraout_r1_03;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 0xc);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0xc) = extraout_r1_04;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 8);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 8) = extraout_r1_05;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 4);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 4) = extraout_r1_06;
            iVar7 = __aeabi_uidiv(uVar9,uVar10);
            pvVar6 = (void *)((int)pvVar6 + -0x20);
            iVar4 = iVar4 + -0x20;
          } while (uVar1 != (uVar3 & 7));
        }
        puVar2 = (undefined4 *)((int)param_4 + uVar1 * 4);
        puVar11 = (undefined4 *)(iVar5 + uVar1 * 4);
        do {
          uVar9 = *puVar11;
          __aeabi_uidivmod(iVar7,uVar9);
          *puVar2 = extraout_r1_07;
          iVar7 = __aeabi_uidiv(iVar7,uVar9);
          bVar14 = uVar1 != 0;
          puVar2 = puVar2 + -1;
          uVar1 = uVar1 - 1;
          puVar11 = puVar11 + -1;
        } while (bVar14);
      }
    }
  }
  iVar7 = local_148;
  if (param_5 != (void *)0x0) {
    if (local_24c == 0) {
      if (0 < local_16c) {
        memset(param_5,0xff,local_16c << 2);
      }
    }
    else {
      uVar1 = local_16c - 1;
      iVar5 = local_24c + -1;
      if (-1 < (int)uVar1) {
        if (8 < local_16c) {
          uVar3 = local_16c - 9;
          iVar4 = (local_16c + 0x3ffffff7) * 4;
          pvVar6 = (void *)((int)param_5 + iVar4);
          iVar4 = local_148 + iVar4;
          do {
            uVar9 = *(undefined4 *)(iVar4 + 0x20);
            HintPreloadData(iVar4);
            uVar1 = uVar1 - 8;
            HintPreloadData(pvVar6);
            __aeabi_uidivmod(iVar5,uVar9);
            *(undefined4 *)((int)pvVar6 + 0x20) = extraout_r1_08;
            uVar9 = __aeabi_uidiv(iVar5,uVar9);
            uVar10 = *(undefined4 *)(iVar4 + 0x1c);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0x1c) = extraout_r1_09;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 0x18);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0x18) = extraout_r1_10;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 0x14);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0x14) = extraout_r1_11;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 0x10);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0x10) = extraout_r1_12;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 0xc);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 0xc) = extraout_r1_13;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 8);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 8) = extraout_r1_14;
            uVar9 = __aeabi_uidiv(uVar9,uVar10);
            uVar10 = *(undefined4 *)(iVar4 + 4);
            __aeabi_uidivmod(uVar9,uVar10);
            *(undefined4 *)((int)pvVar6 + 4) = extraout_r1_15;
            iVar5 = __aeabi_uidiv(uVar9,uVar10);
            pvVar6 = (void *)((int)pvVar6 + -0x20);
            iVar4 = iVar4 + -0x20;
          } while (uVar1 != (uVar3 & 7));
        }
        puVar2 = (undefined4 *)(uVar1 * 4 + (int)param_5);
        puVar11 = (undefined4 *)(iVar7 + uVar1 * 4);
        do {
          uVar9 = *puVar11;
          uVar1 = uVar1 - 1;
          __aeabi_uidivmod(iVar5,uVar9);
          *puVar2 = extraout_r1_16;
          iVar5 = __aeabi_uidiv(iVar5,uVar9);
          puVar2 = puVar2 + -1;
          puVar11 = puVar11 + -1;
        } while (uVar1 != 0xffffffff);
      }
    }
  }
  if (local_124 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_124);
      iVar7 = *local_124;
      bVar14 = (bool)hasExclusiveAccess(local_124);
    } while (!bVar14);
    *local_124 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_138);
    }
  }
  iVar7 = 0;
  local_118 = 0;
  local_11c = 0;
  local_120 = 0;
  local_128 = 0;
  if (0 < local_134) {
    puVar2 = (undefined4 *)(local_110 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_134);
  }
  local_124 = (int *)0x0;
  if (local_10c != auStack_108) {
    FUN_0027f94c();
  }
  if (local_15c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_15c);
      iVar7 = *local_15c;
      bVar14 = (bool)hasExclusiveAccess(local_15c);
    } while (!bVar14);
    *local_15c = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_170);
    }
  }
  iVar7 = 0;
  local_150 = 0;
  local_154 = 0;
  local_158 = 0;
  local_160 = 0;
  if (0 < local_16c) {
    puVar2 = (undefined4 *)(local_148 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_16c);
  }
  local_15c = (int *)0x0;
  if (local_144 != auStack_140) {
    FUN_0027f94c();
  }
  return;
}

