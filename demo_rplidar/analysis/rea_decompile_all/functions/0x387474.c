// rea decompile_all
// name: FUN_00387474
// address: 0x387474
// body: available
// range: 0x387474-0x387d19 inclusive
// range: 0x387e06-0x387e09 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x387e06 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00387474(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  uint in_fpscr;
  int iVar22;
  float fVar23;
  double dVar24;
  float fVar25;
  uint local_133c;
  int local_1314;
  int local_1310;
  int iStack_12f0;
  int iStack_12ec;
  int local_12e8;
  int iStack_12e4;
  int iStack_12e0;
  int iStack_12dc;
  int local_12d8;
  int iStack_12d4;
  int *piStack_12d0;
  int local_12cc;
  int local_12c8 [4];
  int *piStack_12b8;
  int local_12b4;
  int local_12b0 [4];
  int *piStack_12a0;
  int local_129c;
  int local_1298 [4];
  int *local_1288;
  int local_1284;
  int local_1280 [4];
  int *piStack_1270;
  int local_126c;
  int local_1268 [4];
  int *piStack_1258;
  int local_1254;
  int local_1250 [4];
  int *local_1240;
  int local_123c;
  int local_1238 [4];
  int *local_1228;
  int local_1224;
  int local_1220 [4];
  undefined1 auStack_1210 [108];
  undefined1 auStack_11a4 [108];
  char *local_1138;
  undefined4 local_1134;
  char acStack_1130 [4];
  undefined2 uStack_112c;
  undefined1 uStack_112a;
  undefined1 local_1129;
  char *pcStack_10cc;
  undefined4 local_10c8;
  char local_10c4 [4];
  undefined2 local_10c0;
  undefined1 local_10be;
  undefined1 local_10bd;
  undefined1 *local_1060;
  uint local_105c;
  undefined1 auStack_1058 [4148];
  
  local_1314 = *(int *)(param_1 + 8);
  local_1060 = auStack_1058;
  local_105c = 0x408;
  if (local_1314 == 0) {
    iStack_12f0 = 0x21;
    piStack_12d0 = local_12c8;
    piStack_12d0 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_12d0,(uint)&iStack_12f0);
    local_12c8[0] = iStack_12f0;
    piVar14 = piStack_12d0;
    piVar8 = (int *)"The tree has not been trained yet";
    do {
      piVar19 = piVar14 + 4;
      iVar6 = piVar8[1];
      iVar11 = piVar8[2];
      iVar17 = piVar8[3];
      bVar21 = piVar8 != (int *)0x4138ac;
      *piVar14 = *piVar8;
      piVar14[1] = iVar6;
      piVar14[2] = iVar11;
      piVar14[3] = iVar17;
      piVar14 = piVar19;
      piVar8 = piVar8 + 4;
    } while (bVar21);
    pcStack_10cc = local_10c4;
    *(char *)piVar19 = 't';
    local_12cc = iStack_12f0;
    *(char *)((int)piStack_12d0 + iStack_12f0) = '\0';
    builtin_strncpy(local_10c4,"pred",4);
    local_10c0 = 0x6369;
    piStack_12b8 = local_12b0;
    local_10be = 0x74;
    local_10c8 = 7;
    local_10bd = 0;
    iStack_12ec = 0x5d;
    piStack_12b8 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_12b8,(uint)&iStack_12ec);
    local_12b0[0] = iStack_12ec;
    memcpy(piStack_12b8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
           ,0x5d);
    local_12b4 = iStack_12ec;
    *(undefined1 *)((int)piStack_12b8 + iStack_12ec) = 0;
    FUN_002bfcc8(auStack_1210,0xfffffffe,&piStack_12d0,&pcStack_10cc,&piStack_12b8,0xe1c);
    FUN_002c01e0(auStack_1210);
    FUN_002bfaa0(auStack_1210);
    if (piStack_12b8 != local_12b0) {
      operator_delete(piStack_12b8);
    }
    if (pcStack_10cc != local_10c4) {
      operator_delete(pcStack_10cc);
    }
    if (piStack_12d0 != local_12c8) {
      operator_delete(piStack_12d0);
    }
  }
  if (((((param_2 != (uint *)0x0) && (uVar3 = *param_2, (uVar3 & 0xffff0000) == 0x42420000)) &&
       (uVar7 = param_2[6], 0 < (int)uVar7)) &&
      ((uVar10 = param_2[5], 0 < (int)uVar10 && (local_133c = param_2[4], local_133c != 0)))) &&
     (((uVar3 & 0xfff) == 5 && (uVar7 == 1 || uVar10 == 1)))) {
    iVar11 = uVar7 + uVar10 + -1;
    iVar6 = *(int *)(param_1 + 0x10);
    uVar7 = param_4;
    if (*(int *)(iVar6 + 8) == iVar11) {
      uVar7 = param_4 | 1;
    }
    if (uVar7 != 0) {
      if (*(int *)(iVar6 + 0xc) == iVar11) {
        uVar7 = 0;
      }
      else {
        uVar7 = param_4 & 1;
      }
      if (uVar7 == 0) goto LAB_003875cc;
    }
  }
  piStack_12a0 = local_1298;
  local_12e8 = 0x85;
  piStack_12a0 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_12a0,(uint)&local_12e8);
  local_1298[0] = local_12e8;
  memcpy(piStack_12a0,
         "the input sample must be 1d floating-point vector with the same number of elements as the total number of variables used for training"
         ,0x85);
  pcStack_10cc = local_10c4;
  local_129c = local_12e8;
  *(undefined1 *)((int)piStack_12a0 + local_12e8) = 0;
  local_10c0 = 0x6369;
  builtin_strncpy(local_10c4,"pred",4);
  local_10be = 0x74;
  local_10c8 = 7;
  local_10bd = 0;
  local_1288 = local_1280;
  iStack_12e4 = 0x5d;
  local_1288 = (int *)std::__cxx11::string::_M_create((uint *)&local_1288,(uint)&iStack_12e4);
  local_1280[0] = iStack_12e4;
  memcpy(local_1288,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
         ,0x5d);
  local_1284 = iStack_12e4;
  *(undefined1 *)((int)local_1288 + iStack_12e4) = 0;
  FUN_002bfcc8(auStack_11a4,0xfffffffb,&piStack_12a0,&pcStack_10cc,&local_1288,0xe24);
  FUN_002c01e0(auStack_11a4);
  FUN_002bfaa0(auStack_11a4);
  if (local_1288 != local_1280) {
    operator_delete(local_1288);
  }
  if (pcStack_10cc != local_10c4) {
    operator_delete(pcStack_10cc);
  }
  if (piStack_12a0 != local_1298) {
    operator_delete(piStack_12a0);
  }
  local_133c = param_2[4];
  uVar3 = *param_2;
  iVar6 = *(int *)(param_1 + 0x10);
LAB_003875cc:
  if ((int)(uVar3 << 0x11) < 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = param_2[1] >> 2;
  }
  uVar7 = param_4;
  if (*(int *)(iVar6 + 0x44) == 0) {
    uVar7 = param_4 | 1;
  }
  if (uVar7 == 0) {
    uVar7 = *(uint *)(*(int *)(iVar6 + 0x44) + 0x18);
    if (local_105c < uVar7) {
      if ((local_1060 != auStack_1058) && (local_1060 != (undefined1 *)0x0)) {
        operator_delete__(local_1060);
      }
      local_105c = uVar7;
      if (0x408 < uVar7) {
        if (0x1ffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        local_1060 = operator_new__(uVar7 << 2);
      }
    }
    if (0 < (int)uVar7) {
      memset(local_1060,0xff,uVar7 << 2);
    }
  }
  uVar7 = 0;
  uVar10 = 0;
  if (param_3 != (uint *)0x0) {
    uVar10 = *param_3;
    if (((((uVar10 & 0xffff0000) != 0x42420000) || ((int)param_3[6] < 1)) || ((int)param_3[5] < 1))
       || (((uVar7 = param_3[4], uVar7 == 0 || ((uVar10 & 0xffe) != 0)) ||
           ((param_3[5] != param_2[5] || (param_3[6] != param_2[6])))))) {
      iStack_12e0 = 0x4b;
      piStack_1270 = local_1268;
      piStack_1270 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_1270,(uint)&iStack_12e0);
      local_1268[0] = iStack_12e0;
      memcpy(piStack_1270,
             "the missing data mask must be 8-bit vector of the same size as input sample",0x4b);
      pcStack_10cc = local_10c4;
      local_126c = iStack_12e0;
      *(undefined1 *)((int)piStack_1270 + iStack_12e0) = 0;
      builtin_strncpy(local_10c4,"pred",4);
      local_10c0 = 0x6369;
      piStack_1258 = local_1250;
      local_10be = 0x74;
      local_10c8 = 7;
      local_10bd = 0;
      iStack_12dc = 0x5d;
      piStack_1258 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_1258,(uint)&iStack_12dc);
      local_1250[0] = iStack_12dc;
      memcpy(piStack_1258,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
             ,0x5d);
      local_1254 = iStack_12dc;
      *(undefined1 *)((int)piStack_1258 + iStack_12dc) = 0;
      FUN_002bfcc8(&local_1138,0xfffffffb,&piStack_1270,&pcStack_10cc,&piStack_1258,0xe36);
      FUN_002c01e0(&local_1138);
      FUN_002bfaa0(&local_1138);
      if (piStack_1258 != local_1250) {
        operator_delete(piStack_1258);
      }
      if (pcStack_10cc != local_10c4) {
        operator_delete(pcStack_10cc);
      }
      if (piStack_1270 != local_1268) {
        operator_delete(piStack_1270);
      }
      uVar7 = param_3[4];
      uVar10 = *param_3;
    }
    if ((int)(uVar10 << 0x11) < 0) {
      uVar10 = 1;
    }
    else {
      uVar10 = param_3[1];
    }
  }
  iVar17 = 0;
  iVar11 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(*(int *)(iVar11 + 100) + 0x10);
  uVar4 = param_4;
  if (*(int *)(iVar11 + 0x60) == 0) {
    uVar4 = param_4 | 1;
  }
  if (uVar4 == 0) {
    iVar17 = *(int *)(*(int *)(iVar11 + 0x60) + 0x10);
  }
  iVar18 = 0;
  if (*(int *)(iVar11 + 0x4c) != 0) {
    iVar18 = *(int *)(*(int *)(iVar11 + 0x4c) + 0x10);
  }
  if (*(int *)(iVar11 + 0x48) == 0) {
    local_1310 = 0;
  }
  else {
    local_1310 = *(int *)(*(int *)(iVar11 + 0x48) + 0x10);
  }
  iVar11 = *(int *)(param_1 + 0x14);
  puVar2 = local_1060;
LAB_00387784:
  if (iVar11 < *(int *)(local_1314 + 4)) {
    do {
      iVar12 = *(int *)(local_1314 + 0x14);
      if (iVar12 == 0) break;
      piVar14 = *(int **)(local_1314 + 0x1c);
      if (piVar14 != (int *)0x0) {
        do {
          iVar12 = *piVar14;
          iVar11 = iVar12 * 4;
          if (iVar17 != 0) {
            iVar12 = *(int *)(iVar17 + iVar12 * 4);
          }
          if ((uVar7 == 0) || (*(char *)(uVar7 + iVar12 * uVar10) == '\0')) {
            iVar11 = *(int *)(iVar6 + iVar11);
            fVar23 = *(float *)(iVar12 * uVar3 * 4 + local_133c);
            if (iVar11 < 0) {
              uVar4 = in_fpscr & 0xfffffff | (uint)(fVar23 == (float)piVar14[5]) << 0x1e;
              in_fpscr = uVar4 | (uint)((float)piVar14[5] <= fVar23) << 0x1d;
              if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar4 >> 0x1e,0)) {
                uVar4 = 1;
                uVar5 = 0xffffffff;
              }
              else {
                uVar4 = 0xffffffff;
                uVar5 = 1;
              }
              if (piVar14[2] == 0) {
                uVar4 = uVar5;
              }
            }
            else {
              if (param_4 == 0) {
                uVar4 = *(uint *)(puVar2 + iVar11 * 4);
                if (-1 < (int)uVar4) goto LAB_003877e6;
                iVar12 = *(int *)(local_1310 + iVar11 * 4);
                iVar22 = VectorFloatToSigned((double)fVar23,(byte)(in_fpscr >> 0x16) & 3);
                piVar8 = (int *)(local_1310 + iVar11 * 4);
                fVar25 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
                in_fpscr = in_fpscr & 0xfffffff;
                if (iVar11 + 1 < *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x48) + 0x18)) {
                  iVar15 = piVar8[1];
                }
                else {
                  iVar15 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x4c) + 0x18);
                }
                if (fVar23 != fVar25) {
                  local_12d8 = 0x33;
                  local_1240 = local_1238;
                  local_1240 = (int *)std::__cxx11::string::_M_create
                                                ((uint *)&local_1240,(uint)&local_12d8);
                  local_1238[0] = local_12d8;
                  piVar19 = (int *)"one of input categorical variable is not an integer";
                  piVar1 = local_1240;
                  do {
                    piVar20 = piVar1;
                    iVar16 = piVar19[1];
                    iVar9 = piVar19[2];
                    iVar13 = piVar19[3];
                    *piVar20 = *piVar19;
                    piVar20[1] = iVar16;
                    piVar20[2] = iVar9;
                    piVar20[3] = iVar13;
                    bVar21 = piVar19 != (int *)0x412afc;
                    piVar19 = piVar19 + 4;
                    piVar1 = piVar20 + 4;
                  } while (bVar21);
                  *(char *)((int)piVar20 + 0x12) = 'r';
                  *(undefined2 *)(piVar20 + 4) = 0x6567;
                  acStack_1130[0] = 'p';
                  acStack_1130[1] = 'r';
                  acStack_1130[2] = 'e';
                  acStack_1130[3] = 'd';
                  local_123c = local_12d8;
                  *(char *)((int)local_1240 + local_12d8) = '\0';
                  local_1138 = acStack_1130;
                  uStack_112c = 0x6369;
                  uStack_112a = 0x74;
                  local_1129 = 0;
                  local_1228 = local_1220;
                  local_1134 = 7;
                  iStack_12d4 = 0x5d;
                  local_1228 = (int *)std::__cxx11::string::_M_create
                                                ((uint *)&local_1228,(uint)&iStack_12d4);
                  local_1220[0] = iStack_12d4;
                  memcpy(local_1228,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                         ,0x5d);
                  local_1224 = iStack_12d4;
                  *(undefined1 *)((int)local_1228 + iStack_12d4) = 0;
                  FUN_002bfcc8(&pcStack_10cc,0xfffffffb,&local_1240,&local_1138,&local_1228,0xe5e);
                  FUN_002c01e0(&pcStack_10cc);
                  FUN_002bfaa0(&pcStack_10cc);
                  if (local_1228 != local_1220) {
                    operator_delete(local_1228);
                  }
                  if (local_1138 != acStack_1130) {
                    operator_delete(local_1138);
                  }
                  if (local_1240 != local_1238) {
                    operator_delete(local_1240);
                  }
                  puVar2 = local_1060;
                }
                if (iVar12 < iVar15) {
                  iVar16 = iVar12;
                  do {
                    while( true ) {
                      iVar12 = iVar16 + iVar15 >> 1;
                      iVar9 = *(int *)(iVar18 + iVar12 * 4);
                      if (iVar22 < iVar9) break;
                      if ((iVar22 <= iVar9) || (iVar16 = iVar12 + 1, iVar15 <= iVar16))
                      goto LAB_003878e4;
                    }
                    iVar15 = iVar12;
                  } while (iVar16 < iVar12);
                }
LAB_003878e4:
                if ((iVar12 < 0) || (iVar22 != *(int *)(iVar18 + iVar12 * 4))) goto LAB_003877b6;
                uVar4 = iVar12 - *piVar8;
                *(uint *)(puVar2 + iVar11 * 4) = uVar4;
                if (uVar4 != 0xffff) goto LAB_003877f0;
LAB_00387908:
                iVar11 = 0x7ff;
                uVar4 = 0x1f;
                if (*(int *)(*(int *)(param_1 + 0x10) + 0x40) != 0) {
                  iVar11 = -1;
                }
              }
              else {
                uVar4 = VectorFloatToSigned((double)fVar23,(byte)(in_fpscr >> 0x16) & 3);
LAB_003877e6:
                if (uVar4 == 0xffff) goto LAB_00387908;
LAB_003877f0:
                iVar11 = (int)uVar4 >> 5;
                uVar4 = uVar4 & 0x1f;
              }
              uVar4 = piVar14[iVar11 + 5] >> uVar4 & 1;
              if (uVar4 == 0) {
                uVar4 = 0xffffffff;
                uVar5 = 1;
              }
              else {
                uVar5 = 0xffffffff;
              }
              if (piVar14[2] == 0) {
                uVar4 = uVar5;
              }
            }
            if (uVar4 != 0) {
              if (uVar4 == 0xffffffff) {
                local_1314 = *(int *)(local_1314 + 0x14);
              }
              else {
                local_1314 = *(int *)(local_1314 + 0x18);
              }
              iVar11 = *(int *)(param_1 + 0x14);
              goto LAB_00387784;
            }
            break;
          }
LAB_003877b6:
          piVar14 = (int *)piVar14[4];
        } while (piVar14 != (int *)0x0);
        iVar12 = *(int *)(local_1314 + 0x14);
        iVar11 = *(int *)(param_1 + 0x14);
      }
      piVar14 = (int *)(local_1314 + 0x18);
      dVar24 = (double)VectorSignedToFloat(*(int *)(*piVar14 + 0x20) - *(int *)(iVar12 + 0x20),
                                           (byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      local_1314 = iVar12;
      if (0.0 <= dVar24) {
        local_1314 = *piVar14;
      }
    } while (iVar11 < *(int *)(local_1314 + 4));
  }
  if (puVar2 != (undefined1 *)0x0 && puVar2 != auStack_1058) {
    operator_delete__(puVar2);
  }
  return local_1314;
}

