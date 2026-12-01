// rea decompile_all
// name: FUN_002ab4f0
// address: 0x2ab4f0
// body: available
// range: 0x2ab4f0-0x2ac13b inclusive
// range: 0x2ac154-0x2acedf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ab4f0(undefined4 *param_1,undefined4 *param_2,int *param_3,uint param_4,char param_5)

{
  uint uVar1;
  double *pdVar2;
  double *pdVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  float *pfVar15;
  double *pdVar16;
  double *pdVar17;
  int *piVar18;
  float *pfVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  float *pfVar23;
  float *pfVar24;
  int *piVar25;
  double *pdVar26;
  double *pdVar27;
  double *pdVar28;
  float *pfVar29;
  uint uVar30;
  int *piVar31;
  bool bVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  double dVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  double dVar40;
  uint local_290;
  uint local_28c;
  uint local_284;
  uint local_274;
  uint local_26c;
  uint local_268;
  int local_250;
  int local_24c;
  int local_248;
  int local_244;
  int *local_240;
  int local_23c;
  int local_238 [4];
  int *local_228;
  int local_224;
  int local_220 [4];
  int *local_210;
  int local_20c;
  int local_208 [4];
  int *local_1f8;
  int local_1f4;
  int local_1f0 [4];
  uint local_1e0;
  int local_1dc;
  uint local_1d8;
  uint local_1d4;
  double *local_1d0;
  int *local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  int *local_1b8;
  int *local_1b4;
  int local_1b0 [2];
  uint local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  double *local_198;
  int *local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  int *local_180;
  int *local_17c;
  int local_178 [2];
  int local_170;
  int local_16c;
  double *local_160;
  int *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_148;
  int *local_144;
  int local_140 [2];
  uint local_138;
  int local_134;
  undefined4 local_130;
  undefined4 local_12c;
  double *local_128;
  int *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 *local_110;
  int *local_10c;
  int local_108;
  undefined4 local_104;
  char *local_100;
  undefined4 local_fc;
  char local_f8 [100];
  char *local_94;
  undefined4 local_90;
  char local_8c [104];
  
  (**(code **)*param_1)(&local_1e0,param_1,0xffffffff);
  (**(code **)*param_2)(&local_1a8,param_2,0xffffffff);
  uVar1 = local_1d4;
  uVar22 = local_1d8;
  uVar21 = local_1e0;
  uVar30 = local_1e0 & 0xfff;
  local_28c = local_1d8;
  uVar12 = local_1e0 & 7;
  iVar6 = ((local_1e0 & 0xfff) >> 3) + 1;
  local_284 = local_1d4;
  if ((uVar30 != (local_1a8 & 0xfff)) || (*local_1b8 != *local_180 || local_1b8[1] != local_180[1]))
  {
    local_250 = 0x31;
    local_240 = local_238;
    local_240 = (int *)std::__cxx11::string::_M_create((uint *)&local_240,(uint)&local_250);
    local_238[0] = local_250;
    piVar18 = local_240;
    piVar31 = (int *)"type == srcB.type() && srcA.size() == srcB.size()";
    do {
      piVar25 = piVar18 + 4;
      iVar7 = piVar31[1];
      iVar13 = piVar31[2];
      iVar20 = piVar31[3];
      bVar32 = piVar31 != (int *)0x3f1040;
      *piVar18 = *piVar31;
      piVar18[1] = iVar7;
      piVar18[2] = iVar13;
      piVar18[3] = iVar20;
      piVar18 = piVar25;
      piVar31 = piVar31 + 4;
    } while (bVar32);
    *(char *)piVar25 = ')';
    local_23c = local_250;
    *(char *)((int)local_240 + local_250) = '\0';
    builtin_strncpy(local_8c,"mulSpectrums",0xd);
    local_24c = 0x5e;
    local_90 = 0xc;
    local_94 = local_8c;
    local_228 = local_220;
    local_228 = (int *)std::__cxx11::string::_M_create((uint *)&local_228,(uint)&local_24c);
    local_220[0] = local_24c;
    memcpy(local_228,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/dxt.cpp"
           ,0x5e);
    local_224 = local_24c;
    *(undefined1 *)((int)local_228 + local_24c) = 0;
    FUN_002bfcc8(&local_100,0xffffff29,&local_240,&local_94,&local_228,0x7e4);
    FUN_002c01e0(&local_100);
    FUN_002bfaa0(&local_100);
    if (local_228 != local_220) {
      operator_delete(local_228);
    }
    if (local_94 != local_8c) {
      operator_delete(local_94);
    }
    if (local_240 != local_238) {
      operator_delete(local_240);
    }
  }
  if (1 < (uVar21 & 0xff7) - 5) {
    local_248 = 0x4c;
    local_210 = local_208;
    local_210 = (int *)std::__cxx11::string::_M_create((uint *)&local_210,(uint)&local_248);
    local_208[0] = local_248;
    memcpy(local_210,"type == CV_32FC1 || type == CV_32FC2 || type == CV_64FC1 || type == CV_64FC2",
           0x4c);
    local_20c = local_248;
    *(undefined1 *)((int)local_210 + local_248) = 0;
    builtin_strncpy(local_f8,"mulSpectrums",0xd);
    local_244 = 0x5e;
    local_fc = 0xc;
    local_1f8 = local_1f0;
    local_100 = local_f8;
    local_1f8 = (int *)std::__cxx11::string::_M_create((uint *)&local_1f8,(uint)&local_244);
    local_1f0[0] = local_244;
    memcpy(local_1f8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/dxt.cpp"
           ,0x5e);
    local_1f4 = local_244;
    *(undefined1 *)((int)local_1f8 + local_244) = 0;
    FUN_002bfcc8(&local_94,0xffffff29,&local_210,&local_100,&local_1f8,0x7e5);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_1f8 != local_1f0) {
      operator_delete(local_1f8);
    }
    if (local_100 != local_f8) {
      operator_delete(local_100);
    }
    if (local_210 != local_208) {
      operator_delete(local_210);
    }
  }
  (**(code **)(*param_3 + 0x44))(param_3,local_1d8,local_1d4,uVar30,0xffffffff,0,0);
  (**(code **)*param_3)(&local_170,param_3,0xffffffff);
  if (local_160 == local_198) {
    local_138 = 0x42ff0000;
    local_110 = &local_130;
    local_104 = 0;
    local_108 = 0;
    local_12c = 0;
    local_130 = 0;
    local_134 = 0;
    local_118 = 0;
    local_11c = 0;
    local_120 = 0;
    local_128 = (double *)0x0;
    local_124 = (int *)0x0;
    local_114 = 0;
    local_10c = &local_108;
    FUN_002829f4(&local_94,&local_138);
    FUN_0029c588(&local_1a8,&local_94);
    if (local_124 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_124);
        bVar32 = (bool)hasExclusiveAccess(local_124);
      } while (!bVar32);
      *local_124 = *local_124 + 1;
      DataMemoryBarrier(0x1b);
    }
    if (local_194 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_194);
        iVar7 = *local_194;
        bVar32 = (bool)hasExclusiveAccess(local_194);
      } while (!bVar32);
      *local_194 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(&local_1a8);
      }
    }
    iVar7 = 0;
    local_188 = 0;
    local_18c = 0;
    local_190 = 0;
    local_198 = (double *)0x0;
    if (local_1a4 < 1) {
      local_1a8 = local_138;
LAB_002ac20e:
      local_1a8 = local_138;
      if (2 < local_134) goto LAB_002ac216;
      local_1a4 = local_134;
      local_19c = local_12c;
      local_1a0 = local_130;
      *local_17c = *local_10c;
      local_17c[1] = local_10c[1];
    }
    else {
      piVar18 = local_180 + -1;
      do {
        piVar18 = piVar18 + 1;
        *piVar18 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_1a4);
      local_1a8 = local_138;
      if (local_1a4 < 3) goto LAB_002ac20e;
LAB_002ac216:
      local_1a8 = local_138;
      local_194 = (int *)0x0;
      FUN_00288510(&local_1a8,&local_138);
    }
    local_198 = local_128;
    local_190 = local_120;
    local_194 = local_124;
    local_18c = local_11c;
    local_188 = local_118;
    local_184 = local_114;
    if (local_124 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_124);
        iVar7 = *local_124;
        bVar32 = (bool)hasExclusiveAccess(local_124);
      } while (!bVar32);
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
    local_128 = (double *)0x0;
    if (0 < local_134) {
      puVar14 = local_110 + -1;
      do {
        puVar14 = puVar14 + 1;
        *puVar14 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_134);
    }
    local_124 = (int *)0x0;
    if (local_10c != &local_108) {
      FUN_0027f94c();
    }
  }
  uVar21 = (param_4 & 7) >> 2;
  if (uVar22 == 1) {
    uVar21 = 1;
  }
  if (uVar21 == 0) {
    local_290 = 0;
    if (uVar1 != 1) {
      local_268 = uVar1 & 1;
      local_274 = ~uVar1 & 1;
      iVar7 = uVar22 - 1;
      uVar22 = (uint)(iVar6 == 1);
      uVar21 = local_274 & uVar22;
      local_26c = uVar22;
      goto LAB_002ab710;
    }
    if (((-1 < (int)(local_1e0 << 0x11)) || (-1 < (int)(local_1a8 << 0x11))) ||
       (-1 < local_170 << 0x11)) {
      iVar7 = uVar22 - 1;
      local_268 = uVar1;
      uVar22 = (uint)(iVar6 == 1);
      uVar21 = 0;
      local_274 = 0;
      local_26c = uVar22;
      goto LAB_002ab710;
    }
  }
  else if ((param_4 & 4) != 0) {
    local_290 = (uint)(iVar6 == 1);
    local_274 = ~uVar1 & 1;
    uVar21 = local_290 & local_274;
    local_268 = uVar1 & 1;
    iVar7 = uVar22 - 1;
    uVar22 = 0;
    local_26c = local_290;
    goto LAB_002ab710;
  }
  iVar7 = 0;
  local_284 = (uVar22 + uVar1) - 1;
  local_274 = uVar22 + uVar1 & 1;
  local_268 = local_284 & 1;
  local_290 = (uint)(iVar6 == 1);
  uVar22 = 0;
  local_28c = 1;
  uVar21 = local_290 & local_274;
  local_26c = local_290;
LAB_002ab710:
  uVar21 = local_284 * iVar6 - uVar21;
  if (uVar12 == 5) {
    if (param_5 == '\0') {
      if (local_1d0 == local_160) {
        if (uVar22 != 0) {
          *(float *)local_160 = *(float *)local_160 * *(float *)local_198;
          if (local_28c != 2) {
            uVar22 = 1;
            pdVar27 = local_160;
            pdVar26 = local_198;
            do {
              pfVar10 = (float *)((int)pdVar26 + local_178[0]);
              pfVar4 = (float *)((int)pdVar27 + local_140[0]);
              pdVar27 = (double *)(local_140[0] + (int)pfVar4);
              pdVar26 = (double *)(local_178[0] + (int)pfVar10);
              fVar33 = *pfVar10;
              uVar22 = uVar22 + 2;
              fVar39 = *(float *)pdVar27;
              fVar37 = *(float *)pdVar26;
              fVar35 = *pfVar4;
              *pfVar4 = fVar35 * fVar33 - fVar39 * fVar37;
              *(float *)pdVar27 = fVar39 * fVar33 + fVar35 * fVar37;
            } while (uVar22 <= local_28c - 2);
          }
          if ((local_28c & 1) == 0) {
            pdVar27 = (double *)(iVar7 * local_140[0] + (int)local_160);
            *(float *)pdVar27 =
                 *(float *)pdVar27 * *(float *)(iVar7 * local_178[0] + (int)local_198);
          }
          if (local_268 == 0) {
            iVar6 = (local_284 + 0x3fffffff) * 4;
            pfVar4 = (float *)((int)local_160 + iVar6);
            pfVar10 = (float *)((int)local_198 + iVar6);
            *pfVar4 = *pfVar4 * *pfVar10;
            if (local_28c != 2) {
              uVar22 = 1;
              pfVar15 = pfVar10;
              pfVar5 = pfVar4;
              do {
                pfVar24 = (float *)((int)pfVar5 + local_140[0]);
                pfVar5 = (float *)((int)pfVar15 + local_178[0]);
                pfVar15 = (float *)(local_178[0] + (int)pfVar5);
                fVar37 = *pfVar15;
                uVar22 = uVar22 + 2;
                fVar33 = *pfVar5;
                pfVar5 = (float *)(local_140[0] + (int)pfVar24);
                fVar35 = *pfVar24;
                fVar39 = *pfVar5;
                *pfVar24 = fVar35 * fVar33 - fVar39 * fVar37;
                *pfVar5 = fVar39 * fVar33 + fVar35 * fVar37;
              } while (uVar22 <= local_28c - 2);
            }
            if ((local_28c & 1) == 0) {
              pfVar4 = (float *)(iVar7 * local_140[0] + (int)pfVar4);
              *pfVar4 = *pfVar4 * *(float *)(iVar7 * local_178[0] + (int)pfVar10);
            }
          }
        }
        if (local_28c != 0) {
          iVar6 = uVar21 * 4;
          pdVar27 = local_198;
          pdVar26 = local_1d0;
          do {
            if (local_290 == 0) {
              if (local_26c < uVar21) goto LAB_002acb72;
            }
            else {
              *(float *)pdVar26 = *(float *)local_1d0 * *(float *)pdVar27;
              if (local_26c < uVar21) {
LAB_002acb72:
                pfVar10 = (float *)((int)pdVar27 + local_26c * 4);
                uVar22 = local_26c;
                pfVar4 = (float *)((int)pdVar26 + local_26c * 4);
                do {
                  fVar37 = pfVar10[1];
                  uVar22 = uVar22 + 2;
                  fVar33 = *pfVar10;
                  pfVar10 = pfVar10 + 2;
                  fVar35 = *pfVar4;
                  *pfVar4 = fVar35 * fVar33 - pfVar4[1] * fVar37;
                  pfVar4[1] = pfVar4[1] * fVar33 + fVar35 * fVar37;
                  pfVar4 = pfVar4 + 2;
                } while (uVar22 < uVar21);
              }
              if ((local_274 & local_290) != 0) {
                *(float *)((int)pdVar26 + iVar6) =
                     *(float *)((int)local_1d0 + iVar6) * *(float *)((int)pdVar27 + iVar6);
              }
            }
            iVar7 = iVar7 + -1;
            pdVar27 = (double *)((int)pdVar27 + local_178[0]);
            local_1d0 = (double *)((int)local_1d0 + local_1b0[0]);
            pdVar26 = (double *)((int)pdVar26 + local_140[0]);
          } while (iVar7 != -1);
        }
      }
      else {
        if (uVar22 != 0) {
          *(float *)local_160 = *(float *)local_1d0 * *(float *)local_198;
          if (local_28c != 2) {
            uVar22 = 1;
            pdVar27 = local_160;
            pdVar26 = local_1d0;
            pdVar28 = local_198;
            do {
              pfVar10 = (float *)((int)pdVar28 + local_178[0]);
              pfVar4 = (float *)((int)pdVar26 + local_1b0[0]);
              pfVar15 = (float *)((int)pdVar27 + local_140[0]);
              pdVar26 = (double *)(local_1b0[0] + (int)pfVar4);
              pdVar28 = (double *)(local_178[0] + (int)pfVar10);
              fVar33 = *pfVar10;
              uVar22 = uVar22 + 2;
              fVar39 = *(float *)pdVar26;
              fVar37 = *(float *)pdVar28;
              pdVar27 = (double *)(local_140[0] + (int)pfVar15);
              fVar35 = *pfVar4;
              *pfVar15 = fVar35 * fVar33 - fVar39 * fVar37;
              *(float *)pdVar27 = fVar39 * fVar33 + fVar35 * fVar37;
            } while (uVar22 <= local_28c - 2);
          }
          if ((local_28c & 1) == 0) {
            *(float *)(iVar7 * local_140[0] + (int)local_160) =
                 *(float *)(iVar7 * local_1b0[0] + (int)local_1d0) *
                 *(float *)(iVar7 * local_178[0] + (int)local_198);
          }
          if (local_268 == 0) {
            iVar6 = (local_284 + 0x3fffffff) * 4;
            pfVar10 = (float *)((int)local_1d0 + iVar6);
            pfVar4 = (float *)((int)local_198 + iVar6);
            pfVar15 = (float *)((int)local_160 + iVar6);
            *pfVar15 = *pfVar10 * *pfVar4;
            if (local_28c != 2) {
              uVar22 = 1;
              pfVar5 = pfVar15;
              pfVar24 = pfVar10;
              pfVar29 = pfVar4;
              do {
                pfVar19 = (float *)((int)pfVar29 + local_178[0]);
                pfVar11 = (float *)((int)pfVar24 + local_1b0[0]);
                pfVar23 = (float *)((int)pfVar5 + local_140[0]);
                pfVar24 = (float *)(local_1b0[0] + (int)pfVar11);
                pfVar29 = (float *)(local_178[0] + (int)pfVar19);
                fVar33 = *pfVar19;
                pfVar5 = (float *)(local_140[0] + (int)pfVar23);
                fVar39 = *pfVar24;
                uVar22 = uVar22 + 2;
                fVar37 = *pfVar29;
                fVar35 = *pfVar11;
                *pfVar23 = fVar35 * fVar33 - fVar39 * fVar37;
                *pfVar5 = fVar39 * fVar33 + fVar35 * fVar37;
              } while (uVar22 <= local_28c - 2);
            }
            if ((local_28c & 1) == 0) {
              *(float *)(iVar7 * local_140[0] + (int)pfVar15) =
                   *(float *)(iVar7 * local_1b0[0] + (int)pfVar10) *
                   *(float *)(iVar7 * local_178[0] + (int)pfVar4);
            }
          }
        }
        if (local_28c != 0) {
          iVar6 = uVar21 * 4;
          iVar13 = local_26c * 4;
          pdVar27 = local_198;
          if (local_290 == 0) goto LAB_002abcc2;
LAB_002abc18:
          *(float *)local_160 = *(float *)local_1d0 * *(float *)pdVar27;
          if (uVar21 <= local_26c) goto LAB_002abc8c;
          do {
            pfVar15 = (float *)((int)pdVar27 + iVar13);
            uVar22 = local_26c;
            pfVar4 = (float *)((int)local_1d0 + iVar13);
            pfVar10 = (float *)((int)local_160 + iVar13);
            do {
              fVar39 = pfVar4[1];
              uVar22 = uVar22 + 2;
              fVar37 = pfVar15[1];
              fVar33 = *pfVar15;
              fVar35 = *pfVar4;
              pfVar15 = pfVar15 + 2;
              *pfVar10 = fVar35 * fVar33 - fVar39 * fVar37;
              pfVar10[1] = fVar39 * fVar33 + fVar35 * fVar37;
              pfVar4 = pfVar4 + 2;
              pfVar10 = pfVar10 + 2;
            } while (uVar22 < uVar21);
LAB_002abc8c:
            if ((local_274 & local_290) != 0) {
              *(float *)((int)local_160 + iVar6) =
                   *(float *)((int)local_1d0 + iVar6) * *(float *)((int)pdVar27 + iVar6);
            }
            do {
              iVar7 = iVar7 + -1;
              local_1d0 = (double *)((int)local_1d0 + local_1b0[0]);
              pdVar27 = (double *)((int)pdVar27 + local_178[0]);
              local_160 = (double *)((int)local_160 + local_140[0]);
              if (iVar7 == -1) goto LAB_002ab81c;
              if (local_290 != 0) goto LAB_002abc18;
LAB_002abcc2:
            } while (uVar21 <= local_26c);
          } while( true );
        }
      }
    }
    else if (local_1d0 == local_160) {
      if (uVar22 != 0) {
        *(float *)local_160 = *(float *)local_160 * *(float *)local_198;
        if (local_28c != 2) {
          uVar22 = 1;
          pdVar27 = local_160;
          pdVar26 = local_198;
          do {
            pfVar10 = (float *)((int)pdVar26 + local_178[0]);
            pfVar4 = (float *)((int)pdVar27 + local_140[0]);
            pdVar26 = (double *)(local_178[0] + (int)pfVar10);
            pdVar27 = (double *)(local_140[0] + (int)pfVar4);
            fVar37 = *(float *)pdVar26;
            uVar22 = uVar22 + 2;
            fVar35 = *pfVar10;
            fVar39 = *(float *)pdVar27;
            fVar33 = *pfVar4;
            *pfVar4 = fVar33 * fVar35 - fVar39 * -fVar37;
            *(float *)pdVar27 = fVar39 * fVar35 + fVar33 * -fVar37;
          } while (uVar22 <= local_28c - 2);
        }
        if ((local_28c & 1) == 0) {
          pdVar27 = (double *)(iVar7 * local_140[0] + (int)local_160);
          *(float *)pdVar27 = *(float *)pdVar27 * *(float *)(iVar7 * local_178[0] + (int)local_198);
        }
        if (local_268 == 0) {
          iVar6 = (local_284 + 0x3fffffff) * 4;
          pfVar4 = (float *)((int)local_160 + iVar6);
          pfVar10 = (float *)((int)local_198 + iVar6);
          *pfVar4 = *pfVar4 * *pfVar10;
          if (local_28c != 2) {
            uVar22 = 1;
            pfVar15 = pfVar10;
            pfVar5 = pfVar4;
            do {
              pfVar24 = (float *)((int)pfVar5 + local_140[0]);
              pfVar5 = (float *)((int)pfVar15 + local_178[0]);
              pfVar15 = (float *)(local_178[0] + (int)pfVar5);
              fVar37 = *pfVar15;
              uVar22 = uVar22 + 2;
              fVar35 = *pfVar5;
              pfVar5 = (float *)(local_140[0] + (int)pfVar24);
              fVar33 = *pfVar24;
              fVar39 = *pfVar5;
              *pfVar24 = fVar33 * fVar35 - fVar39 * -fVar37;
              *pfVar5 = fVar39 * fVar35 + fVar33 * -fVar37;
            } while (uVar22 <= local_28c - 2);
          }
          if ((local_28c & 1) == 0) {
            pfVar4 = (float *)(iVar7 * local_140[0] + (int)pfVar4);
            *pfVar4 = *pfVar4 * *(float *)(iVar7 * local_178[0] + (int)pfVar10);
          }
        }
      }
      if (local_28c != 0) {
        iVar6 = uVar21 * 4;
        pdVar27 = local_198;
        pdVar26 = local_1d0;
        do {
          if (local_290 == 0) {
            if (local_26c < uVar21) goto LAB_002aca96;
          }
          else {
            *(float *)pdVar26 = *(float *)local_1d0 * *(float *)pdVar27;
            if (local_26c < uVar21) {
LAB_002aca96:
              pfVar10 = (float *)((int)pdVar27 + local_26c * 4);
              uVar22 = local_26c;
              pfVar4 = (float *)((int)pdVar26 + local_26c * 4);
              do {
                fVar35 = pfVar10[1];
                uVar22 = uVar22 + 2;
                fVar33 = *pfVar10;
                fVar37 = pfVar4[1];
                pfVar10 = pfVar10 + 2;
                pfVar4[1] = fVar37 * fVar33 + *pfVar4 * -fVar35;
                *pfVar4 = *pfVar4 * fVar33 - fVar37 * -fVar35;
                pfVar4 = pfVar4 + 2;
              } while (uVar22 < uVar21);
            }
            if ((local_274 & local_290) != 0) {
              *(float *)((int)pdVar26 + iVar6) =
                   *(float *)((int)local_1d0 + iVar6) * *(float *)((int)pdVar27 + iVar6);
            }
          }
          iVar7 = iVar7 + -1;
          pdVar27 = (double *)((int)pdVar27 + local_178[0]);
          local_1d0 = (double *)((int)local_1d0 + local_1b0[0]);
          pdVar26 = (double *)((int)pdVar26 + local_140[0]);
        } while (iVar7 != -1);
      }
    }
    else {
      if (uVar22 != 0) {
        *(float *)local_160 = *(float *)local_1d0 * *(float *)local_198;
        if (local_28c != 2) {
          uVar22 = 1;
          pdVar27 = local_160;
          pdVar26 = local_1d0;
          pdVar28 = local_198;
          do {
            pfVar10 = (float *)((int)pdVar28 + local_178[0]);
            pfVar4 = (float *)((int)pdVar26 + local_1b0[0]);
            pfVar15 = (float *)((int)pdVar27 + local_140[0]);
            pdVar28 = (double *)(local_178[0] + (int)pfVar10);
            pdVar26 = (double *)(local_1b0[0] + (int)pfVar4);
            fVar37 = *(float *)pdVar28;
            uVar22 = uVar22 + 2;
            fVar35 = *pfVar10;
            fVar39 = *(float *)pdVar26;
            pdVar27 = (double *)(local_140[0] + (int)pfVar15);
            fVar33 = *pfVar4;
            *pfVar15 = fVar33 * fVar35 - fVar39 * -fVar37;
            *(float *)pdVar27 = fVar39 * fVar35 + fVar33 * -fVar37;
          } while (uVar22 <= local_28c - 2);
        }
        if ((local_28c & 1) == 0) {
          *(float *)(iVar7 * local_140[0] + (int)local_160) =
               *(float *)(iVar7 * local_1b0[0] + (int)local_1d0) *
               *(float *)(iVar7 * local_178[0] + (int)local_198);
        }
        if (local_268 == 0) {
          iVar6 = (local_284 + 0x3fffffff) * 4;
          pfVar10 = (float *)((int)local_1d0 + iVar6);
          pfVar4 = (float *)((int)local_198 + iVar6);
          pfVar15 = (float *)((int)local_160 + iVar6);
          *pfVar15 = *pfVar10 * *pfVar4;
          if (local_28c != 2) {
            uVar22 = 1;
            pfVar5 = pfVar15;
            pfVar24 = pfVar10;
            pfVar29 = pfVar4;
            do {
              pfVar19 = (float *)((int)pfVar29 + local_178[0]);
              pfVar11 = (float *)((int)pfVar24 + local_1b0[0]);
              pfVar23 = (float *)((int)pfVar5 + local_140[0]);
              pfVar29 = (float *)(local_178[0] + (int)pfVar19);
              pfVar24 = (float *)(local_1b0[0] + (int)pfVar11);
              fVar37 = *pfVar29;
              pfVar5 = (float *)(local_140[0] + (int)pfVar23);
              fVar35 = *pfVar19;
              uVar22 = uVar22 + 2;
              fVar39 = *pfVar24;
              fVar33 = *pfVar11;
              *pfVar23 = fVar33 * fVar35 - fVar39 * -fVar37;
              *pfVar5 = fVar39 * fVar35 + fVar33 * -fVar37;
            } while (uVar22 <= local_28c - 2);
          }
          if ((local_28c & 1) == 0) {
            *(float *)(iVar7 * local_140[0] + (int)pfVar15) =
                 *(float *)(iVar7 * local_1b0[0] + (int)pfVar10) *
                 *(float *)(iVar7 * local_178[0] + (int)pfVar4);
          }
        }
      }
      if (local_28c != 0) {
        iVar6 = uVar21 * 4;
        iVar13 = local_26c * 4;
        pdVar27 = local_198;
        if (local_290 == 0) goto LAB_002abdcc;
LAB_002abd1e:
        *(float *)local_160 = *(float *)local_1d0 * *(float *)pdVar27;
        if (uVar21 <= local_26c) goto LAB_002abd96;
        do {
          pfVar15 = (float *)((int)pdVar27 + iVar13);
          uVar22 = local_26c;
          pfVar4 = (float *)((int)local_1d0 + iVar13);
          pfVar10 = (float *)((int)local_160 + iVar13);
          do {
            fVar37 = pfVar15[1];
            uVar22 = uVar22 + 2;
            fVar39 = pfVar4[1];
            fVar35 = *pfVar15;
            fVar33 = *pfVar4;
            pfVar15 = pfVar15 + 2;
            pfVar10[1] = fVar39 * fVar35 + fVar33 * -fVar37;
            *pfVar10 = fVar33 * fVar35 - fVar39 * -fVar37;
            pfVar4 = pfVar4 + 2;
            pfVar10 = pfVar10 + 2;
          } while (uVar22 < uVar21);
LAB_002abd96:
          if ((local_274 & local_290) != 0) {
            *(float *)((int)local_160 + iVar6) =
                 *(float *)((int)local_1d0 + iVar6) * *(float *)((int)pdVar27 + iVar6);
          }
          do {
            iVar7 = iVar7 + -1;
            local_1d0 = (double *)((int)local_1d0 + local_1b0[0]);
            pdVar27 = (double *)((int)pdVar27 + local_178[0]);
            local_160 = (double *)((int)local_160 + local_140[0]);
            if (iVar7 == -1) goto LAB_002ab81c;
            if (local_290 != 0) goto LAB_002abd1e;
LAB_002abdcc:
          } while (uVar21 <= local_26c);
        } while( true );
      }
    }
  }
  else if (param_5 == '\0') {
    if (local_1d0 == local_160) {
      if (uVar22 != 0) {
        *local_160 = *local_160 * *local_198;
        if (local_28c != 2) {
          uVar22 = 1;
          pdVar27 = local_160;
          pdVar26 = local_198;
          do {
            pdVar28 = (double *)((int)pdVar26 + local_178[0]);
            pdVar2 = (double *)((int)pdVar27 + local_140[0]);
            pdVar27 = (double *)(local_140[0] + (int)pdVar2);
            pdVar26 = (double *)(local_178[0] + (int)pdVar28);
            dVar34 = *pdVar28;
            uVar22 = uVar22 + 2;
            dVar40 = *pdVar27;
            dVar38 = *pdVar26;
            dVar36 = *pdVar2;
            *pdVar2 = dVar36 * dVar34 - dVar40 * dVar38;
            *pdVar27 = dVar40 * dVar34 + dVar36 * dVar38;
          } while (uVar22 <= local_28c - 2);
        }
        if ((local_28c & 1) == 0) {
          pdVar27 = (double *)(iVar7 * local_140[0] + (int)local_160);
          *pdVar27 = *pdVar27 * *(double *)(iVar7 * local_178[0] + (int)local_198);
        }
        if (local_268 == 0) {
          local_160 = local_160 + local_284 + 0x1fffffff;
          pdVar27 = local_198 + local_284 + 0x1fffffff;
          *local_160 = *local_160 * *pdVar27;
          if (local_28c != 2) {
            uVar22 = 1;
            pdVar26 = local_160;
            pdVar28 = pdVar27;
            do {
              pdVar2 = (double *)((int)pdVar26 + local_140[0]);
              pdVar26 = (double *)(local_140[0] + (int)pdVar2);
              dVar34 = *(double *)((int)pdVar28 + local_178[0]);
              uVar22 = uVar22 + 2;
              dVar40 = *pdVar26;
              pdVar28 = (double *)(local_178[0] + (int)pdVar28 + local_178[0]);
              dVar36 = *pdVar2;
              dVar38 = *pdVar28;
              *pdVar2 = dVar36 * dVar34 - dVar40 * dVar38;
              *pdVar26 = dVar40 * dVar34 + dVar36 * dVar38;
            } while (uVar22 <= local_28c - 2);
          }
          if ((local_28c & 1) == 0) {
            local_160 = (double *)(iVar7 * local_140[0] + (int)local_160);
            *local_160 = *local_160 * *(double *)(iVar7 * local_178[0] + (int)pdVar27);
          }
        }
      }
      if (local_28c != 0) {
        pdVar27 = local_1d0;
        pdVar26 = local_198;
        if (local_290 == 0) goto LAB_002ac7e2;
LAB_002ac75a:
        *local_1d0 = *pdVar27 * *pdVar26;
        if (uVar21 <= local_26c) goto LAB_002ac7ae;
        do {
          pdVar2 = pdVar26 + local_26c;
          uVar22 = local_26c;
          pdVar28 = local_1d0 + local_26c;
          do {
            dVar38 = pdVar2[1];
            uVar22 = uVar22 + 2;
            dVar34 = *pdVar2;
            pdVar2 = pdVar2 + 2;
            dVar36 = *pdVar28;
            *pdVar28 = dVar36 * dVar34 - pdVar28[1] * dVar38;
            pdVar28[1] = pdVar28[1] * dVar34 + dVar36 * dVar38;
            pdVar28 = pdVar28 + 2;
          } while (uVar22 < uVar21);
LAB_002ac7ae:
          if ((local_274 & local_290) != 0) {
            local_1d0[uVar21] = pdVar27[uVar21] * pdVar26[uVar21];
          }
          do {
            iVar7 = iVar7 + -1;
            pdVar27 = (double *)((int)pdVar27 + local_1b0[0]);
            pdVar26 = (double *)((int)pdVar26 + local_178[0]);
            local_1d0 = (double *)((int)local_1d0 + local_140[0]);
            if (iVar7 == -1) goto LAB_002ab81c;
            if (local_290 != 0) goto LAB_002ac75a;
LAB_002ac7e2:
          } while (uVar21 <= local_26c);
        } while( true );
      }
    }
    else {
      if (uVar22 != 0) {
        *local_160 = *local_1d0 * *local_198;
        if (local_28c != 2) {
          uVar22 = 1;
          pdVar27 = local_160;
          pdVar26 = local_1d0;
          pdVar28 = local_198;
          do {
            pdVar8 = (double *)((int)pdVar28 + local_178[0]);
            pdVar2 = (double *)((int)pdVar26 + local_1b0[0]);
            pdVar16 = (double *)((int)pdVar27 + local_140[0]);
            pdVar26 = (double *)(local_1b0[0] + (int)pdVar2);
            pdVar28 = (double *)(local_178[0] + (int)pdVar8);
            dVar34 = *pdVar8;
            uVar22 = uVar22 + 2;
            dVar40 = *pdVar26;
            dVar38 = *pdVar28;
            pdVar27 = (double *)(local_140[0] + (int)pdVar16);
            dVar36 = *pdVar2;
            *pdVar16 = dVar36 * dVar34 - dVar40 * dVar38;
            *pdVar27 = dVar40 * dVar34 + dVar36 * dVar38;
          } while (uVar22 <= local_28c - 2);
        }
        if ((local_28c & 1) == 0) {
          *(double *)(iVar7 * local_140[0] + (int)local_160) =
               *(double *)(iVar7 * local_1b0[0] + (int)local_1d0) *
               *(double *)(iVar7 * local_178[0] + (int)local_198);
        }
        if (local_268 == 0) {
          iVar6 = local_284 + 0x1fffffff;
          pdVar26 = local_1d0 + iVar6;
          pdVar27 = local_198 + iVar6;
          pdVar28 = local_160 + iVar6;
          *pdVar28 = *pdVar26 * *pdVar27;
          if (local_28c != 2) {
            uVar22 = 1;
            pdVar2 = pdVar26;
            pdVar8 = pdVar28;
            pdVar16 = pdVar27;
            do {
              pdVar9 = (double *)((int)pdVar16 + local_178[0]);
              pdVar17 = (double *)((int)pdVar8 + local_140[0]);
              pdVar3 = (double *)((int)pdVar2 + local_1b0[0]);
              pdVar2 = (double *)(local_1b0[0] + (int)pdVar3);
              pdVar16 = (double *)(local_178[0] + (int)pdVar9);
              dVar34 = *pdVar9;
              uVar22 = uVar22 + 2;
              dVar40 = *pdVar2;
              dVar38 = *pdVar16;
              pdVar8 = (double *)(local_140[0] + (int)pdVar17);
              dVar36 = *pdVar3;
              *pdVar17 = dVar36 * dVar34 - dVar40 * dVar38;
              *pdVar8 = dVar40 * dVar34 + dVar36 * dVar38;
            } while (uVar22 <= local_28c - 2);
          }
          if ((local_28c & 1) == 0) {
            *(double *)(iVar7 * local_140[0] + (int)pdVar28) =
                 *(double *)(iVar7 * local_1b0[0] + (int)pdVar26) *
                 *(double *)(iVar7 * local_178[0] + (int)pdVar27);
          }
        }
      }
      if (local_28c != 0) {
        pdVar27 = local_198;
        if (local_290 == 0) goto LAB_002abbb6;
LAB_002abb24:
        *local_160 = *local_1d0 * *pdVar27;
        if (uVar21 <= local_26c) goto LAB_002abb80;
        do {
          pdVar2 = pdVar27 + local_26c;
          uVar22 = local_26c;
          pdVar26 = local_1d0 + local_26c;
          pdVar28 = local_160 + local_26c;
          do {
            dVar40 = pdVar26[1];
            uVar22 = uVar22 + 2;
            dVar38 = pdVar2[1];
            dVar34 = *pdVar2;
            dVar36 = *pdVar26;
            pdVar2 = pdVar2 + 2;
            *pdVar28 = dVar36 * dVar34 - dVar40 * dVar38;
            pdVar28[1] = dVar40 * dVar34 + dVar36 * dVar38;
            pdVar26 = pdVar26 + 2;
            pdVar28 = pdVar28 + 2;
          } while (uVar22 < uVar21);
LAB_002abb80:
          if ((local_274 & local_290) != 0) {
            local_160[uVar21] = local_1d0[uVar21] * pdVar27[uVar21];
          }
          do {
            iVar7 = iVar7 + -1;
            local_1d0 = (double *)((int)local_1d0 + local_1b0[0]);
            pdVar27 = (double *)((int)pdVar27 + local_178[0]);
            local_160 = (double *)((int)local_160 + local_140[0]);
            if (iVar7 == -1) goto LAB_002ab81c;
            if (local_290 != 0) goto LAB_002abb24;
LAB_002abbb6:
          } while (uVar21 <= local_26c);
        } while( true );
      }
    }
  }
  else if (local_1d0 == local_160) {
    if (uVar22 != 0) {
      *local_160 = *local_160 * *local_198;
      if (local_28c != 2) {
        uVar22 = 1;
        pdVar27 = local_160;
        pdVar26 = local_198;
        do {
          pdVar28 = (double *)((int)pdVar26 + local_178[0]);
          pdVar2 = (double *)((int)pdVar27 + local_140[0]);
          pdVar26 = (double *)(local_178[0] + (int)pdVar28);
          pdVar27 = (double *)(local_140[0] + (int)pdVar2);
          dVar38 = *pdVar26;
          uVar22 = uVar22 + 2;
          dVar36 = *pdVar28;
          dVar40 = *pdVar27;
          dVar34 = *pdVar2;
          *pdVar2 = dVar34 * dVar36 - dVar40 * -dVar38;
          *pdVar27 = dVar40 * dVar36 + dVar34 * -dVar38;
        } while (uVar22 <= local_28c - 2);
      }
      if ((local_28c & 1) == 0) {
        pdVar27 = (double *)(iVar7 * local_140[0] + (int)local_160);
        *pdVar27 = *pdVar27 * *(double *)(iVar7 * local_178[0] + (int)local_198);
      }
      if (local_268 == 0) {
        local_160 = local_160 + local_284 + 0x1fffffff;
        pdVar27 = local_198 + local_284 + 0x1fffffff;
        *local_160 = *local_160 * *pdVar27;
        if (local_28c != 2) {
          uVar22 = 1;
          pdVar26 = local_160;
          pdVar28 = pdVar27;
          do {
            pdVar2 = (double *)((int)pdVar26 + local_140[0]);
            uVar22 = uVar22 + 2;
            dVar36 = *(double *)(local_178[0] + (int)pdVar28);
            dVar34 = *pdVar2;
            pdVar28 = (double *)(local_178[0] + local_178[0] + (int)pdVar28);
            pdVar26 = (double *)(local_140[0] + (int)pdVar2);
            dVar38 = *pdVar28;
            dVar40 = *pdVar26;
            *pdVar2 = dVar34 * dVar36 - dVar40 * -dVar38;
            *pdVar26 = dVar40 * dVar36 + dVar34 * -dVar38;
          } while (uVar22 <= local_28c - 2);
        }
        if ((local_28c & 1) == 0) {
          local_160 = (double *)(iVar7 * local_140[0] + (int)local_160);
          *local_160 = *local_160 * *(double *)(iVar7 * local_178[0] + (int)pdVar27);
        }
      }
    }
    if (local_28c != 0) {
      pdVar27 = local_1d0;
      pdVar26 = local_198;
      do {
        if (local_290 == 0) {
          if (local_26c < uVar21) goto LAB_002ac69a;
        }
        else {
          *local_1d0 = *pdVar27 * *pdVar26;
          if (local_26c < uVar21) {
LAB_002ac69a:
            pdVar2 = pdVar26 + local_26c;
            uVar22 = local_26c;
            pdVar28 = local_1d0 + local_26c;
            do {
              dVar36 = pdVar2[1];
              uVar22 = uVar22 + 2;
              dVar34 = *pdVar2;
              dVar38 = pdVar28[1];
              pdVar2 = pdVar2 + 2;
              pdVar28[1] = dVar38 * dVar34 + *pdVar28 * -dVar36;
              *pdVar28 = *pdVar28 * dVar34 - dVar38 * -dVar36;
              pdVar28 = pdVar28 + 2;
            } while (uVar22 < uVar21);
          }
          if ((local_274 & local_290) != 0) {
            local_1d0[uVar21] = pdVar27[uVar21] * pdVar26[uVar21];
          }
        }
        iVar7 = iVar7 + -1;
        pdVar27 = (double *)((int)pdVar27 + local_1b0[0]);
        pdVar26 = (double *)((int)pdVar26 + local_178[0]);
        local_1d0 = (double *)((int)local_1d0 + local_140[0]);
      } while (iVar7 != -1);
    }
  }
  else {
    if (uVar22 != 0) {
      *local_160 = *local_1d0 * *local_198;
      if (local_28c != 2) {
        uVar22 = 1;
        pdVar27 = local_160;
        pdVar26 = local_1d0;
        pdVar28 = local_198;
        do {
          pdVar8 = (double *)((int)pdVar28 + local_178[0]);
          pdVar2 = (double *)((int)pdVar26 + local_1b0[0]);
          pdVar16 = (double *)((int)pdVar27 + local_140[0]);
          pdVar28 = (double *)(local_178[0] + (int)pdVar8);
          pdVar26 = (double *)(local_1b0[0] + (int)pdVar2);
          dVar38 = *pdVar28;
          uVar22 = uVar22 + 2;
          dVar36 = *pdVar8;
          dVar40 = *pdVar26;
          pdVar27 = (double *)(local_140[0] + (int)pdVar16);
          dVar34 = *pdVar2;
          *pdVar16 = dVar34 * dVar36 - dVar40 * -dVar38;
          *pdVar27 = dVar40 * dVar36 + dVar34 * -dVar38;
        } while (uVar22 <= local_28c - 2);
      }
      if ((local_28c & 1) == 0) {
        *(double *)(iVar7 * local_140[0] + (int)local_160) =
             *(double *)(iVar7 * local_1b0[0] + (int)local_1d0) *
             *(double *)(iVar7 * local_178[0] + (int)local_198);
      }
      if (local_268 == 0) {
        iVar6 = local_284 + 0x1fffffff;
        pdVar26 = local_1d0 + iVar6;
        pdVar27 = local_198 + iVar6;
        pdVar28 = local_160 + iVar6;
        *pdVar28 = *pdVar26 * *pdVar27;
        if (local_28c != 2) {
          uVar22 = 1;
          pdVar2 = pdVar26;
          pdVar8 = pdVar28;
          pdVar16 = pdVar27;
          do {
            pdVar9 = (double *)((int)pdVar16 + local_178[0]);
            pdVar17 = (double *)((int)pdVar8 + local_140[0]);
            pdVar3 = (double *)((int)pdVar2 + local_1b0[0]);
            pdVar16 = (double *)(local_178[0] + (int)pdVar9);
            pdVar2 = (double *)(local_1b0[0] + (int)pdVar3);
            dVar38 = *pdVar16;
            uVar22 = uVar22 + 2;
            dVar36 = *pdVar9;
            dVar40 = *pdVar2;
            pdVar8 = (double *)(local_140[0] + (int)pdVar17);
            dVar34 = *pdVar3;
            *pdVar17 = dVar34 * dVar36 - dVar40 * -dVar38;
            *pdVar8 = dVar40 * dVar36 + dVar34 * -dVar38;
          } while (uVar22 <= local_28c - 2);
        }
        if ((local_28c & 1) == 0) {
          *(double *)(iVar7 * local_140[0] + (int)pdVar28) =
               *(double *)(iVar7 * local_1b0[0] + (int)pdVar26) *
               *(double *)(iVar7 * local_178[0] + (int)pdVar27);
        }
      }
    }
    if (local_28c != 0) {
      pdVar27 = local_198;
      do {
        if (local_290 == 0) {
          if (local_26c < uVar21) goto LAB_002ab798;
        }
        else {
          *local_160 = *local_1d0 * *pdVar27;
          if (local_26c < uVar21) {
LAB_002ab798:
            pdVar2 = pdVar27 + local_26c;
            uVar22 = local_26c;
            pdVar26 = local_1d0 + local_26c;
            pdVar28 = local_160 + local_26c;
            do {
              dVar38 = pdVar2[1];
              uVar22 = uVar22 + 2;
              dVar40 = pdVar26[1];
              dVar36 = *pdVar2;
              dVar34 = *pdVar26;
              pdVar2 = pdVar2 + 2;
              pdVar28[1] = dVar40 * dVar36 + dVar34 * -dVar38;
              *pdVar28 = dVar34 * dVar36 - dVar40 * -dVar38;
              pdVar26 = pdVar26 + 2;
              pdVar28 = pdVar28 + 2;
            } while (uVar22 < uVar21);
          }
          if ((local_274 & local_290) != 0) {
            local_160[uVar21] = local_1d0[uVar21] * pdVar27[uVar21];
          }
        }
        iVar7 = iVar7 + -1;
        local_1d0 = (double *)((int)local_1d0 + local_1b0[0]);
        pdVar27 = (double *)((int)pdVar27 + local_178[0]);
        local_160 = (double *)((int)local_160 + local_140[0]);
      } while (iVar7 != -1);
    }
  }
LAB_002ab81c:
  if (local_15c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_15c);
      iVar6 = *local_15c;
      bVar32 = (bool)hasExclusiveAccess(local_15c);
    } while (!bVar32);
    *local_15c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_170);
    }
  }
  iVar6 = 0;
  local_150 = 0;
  local_154 = 0;
  local_158 = 0;
  if (0 < local_16c) {
    puVar14 = (undefined4 *)(local_148 + -4);
    do {
      puVar14 = puVar14 + 1;
      *puVar14 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_16c);
  }
  local_15c = (int *)0x0;
  if (local_144 != local_140) {
    FUN_0027f94c();
  }
  if (local_194 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_194);
      iVar6 = *local_194;
      bVar32 = (bool)hasExclusiveAccess(local_194);
    } while (!bVar32);
    *local_194 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_1a8);
    }
  }
  iVar6 = 0;
  local_188 = 0;
  local_18c = 0;
  local_190 = 0;
  local_198 = (double *)0x0;
  if (0 < local_1a4) {
    local_180 = local_180 + -1;
    do {
      local_180 = local_180 + 1;
      *local_180 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_1a4);
  }
  local_194 = (int *)0x0;
  if (local_17c != local_178) {
    FUN_0027f94c();
  }
  if (local_1cc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1cc);
      iVar6 = *local_1cc;
      bVar32 = (bool)hasExclusiveAccess(local_1cc);
    } while (!bVar32);
    *local_1cc = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_1e0);
    }
  }
  iVar6 = 0;
  local_1c0 = 0;
  local_1c4 = 0;
  local_1c8 = 0;
  if (0 < local_1dc) {
    local_1b8 = local_1b8 + -1;
    do {
      local_1b8 = local_1b8 + 1;
      *local_1b8 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_1dc);
  }
  local_1cc = (int *)0x0;
  if (local_1b4 != local_1b0) {
    FUN_0027f94c();
  }
  return;
}

