// rea decompile_all
// name: FUN_0036b098
// address: 0x36b098
// body: available
// range: 0x36b098-0x36b4ab inclusive
// range: 0x36b4c4-0x36babf inclusive
// range: 0x36bae6-0x36bae9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36bae6 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

float * FUN_0036b098(float *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  uint in_fpscr;
  float fVar18;
  float fVar21;
  double dVar19;
  double dVar20;
  float fVar22;
  float fVar24;
  double dVar23;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar29;
  float fVar30;
  double dVar28;
  float fVar31;
  float fVar32;
  float fVar34;
  double dVar33;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  uint local_1224;
  int local_121c;
  uint local_120c;
  uint local_1208;
  int iStack_1200;
  int iStack_11fc;
  int local_11f8;
  int *local_11f4;
  int local_11f0;
  int *local_11ec;
  int iStack_11e8;
  int *local_11e4;
  uint local_11e0 [4];
  undefined1 auStack_11d0 [20];
  int *piStack_11bc;
  int local_11b8;
  int local_11b4 [4];
  int *piStack_11a4;
  int local_11a0;
  int local_119c [4];
  undefined1 auStack_118c [12];
  float *local_1180;
  float *local_1178;
  char *pcStack_116c;
  undefined4 local_1168;
  char local_1164 [80];
  float local_1114;
  float local_1110;
  float *local_10a8;
  uint local_10a4;
  float afStack_10a0 [1045];
  
  local_10a8 = afStack_10a0;
  local_11f4 = (int *)0x0;
  local_11f8 = 0;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  local_10a4 = 0x208;
  if ((param_2 == (uint *)0x0) || (uVar4 = *param_2, (uVar4 & 0xffff0000) != 0x42990000)) {
    param_2 = (uint *)FUN_00328b70(0,param_2,&pcStack_116c,auStack_11d0);
    if (param_3 == 0) goto LAB_0036b834;
LAB_0036b10c:
    local_11f0 = FUN_002d9f0c(param_3);
    if (local_11f0 == 0) {
      local_11ec = (int *)0x0;
    }
    else {
      local_11ec = (int *)FUN_0027f95c(4);
      *local_11ec = 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_11ec);
        bVar1 = (bool)hasExclusiveAccess(local_11ec);
      } while (!bVar1);
      *local_11ec = *local_11ec + 1;
      DataMemoryBarrier(0x1b);
    }
    piVar3 = local_11ec;
    if (local_11f4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_11f4);
        iVar11 = *local_11f4;
        bVar1 = (bool)hasExclusiveAccess(local_11f4);
      } while (!bVar1);
      *local_11f4 = iVar11 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar11 == 1) {
        thunk_FUN_002defc4(&local_11f8);
        FUN_0027f94c(local_11f4);
      }
    }
    local_11f8 = local_11f0;
    local_11f4 = piVar3;
    if (local_11ec != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_11ec);
        iVar11 = *local_11ec;
        bVar1 = (bool)hasExclusiveAccess(local_11ec);
      } while (!bVar1);
      *local_11ec = iVar11 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar11 == 1) {
        thunk_FUN_002defc4(&local_11f0);
        FUN_0027f94c(local_11ec);
      }
    }
  }
  else {
    if ((1 < (uVar4 & 0xfff) - 0xc) && ((uVar4 & 0x3fff) != 0x1007)) {
      piStack_11bc = local_11b4;
      iStack_1200 = 0x41;
      piStack_11bc = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_11bc,(uint)&iStack_1200);
      local_11b4[0] = iStack_1200;
      memcpy(piStack_11bc,"Input sequence must consist of 2d points or pointers to 2d points",0x41);
      local_11b8 = iStack_1200;
      *(undefined1 *)((int)piStack_11bc + iStack_1200) = 0;
      builtin_strncpy(local_1164,"cvMinAreaRect2",0xf);
      piStack_11a4 = local_119c;
      local_1168 = 0xe;
      iStack_11fc = 0x69;
      pcStack_116c = local_1164;
      piStack_11a4 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_11a4,(uint)&iStack_11fc);
      local_119c[0] = iStack_11fc;
      memcpy(piStack_11a4,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/rotcalipers.cpp"
             ,0x69);
      local_11a0 = iStack_11fc;
      *(undefined1 *)((int)piStack_11a4 + iStack_11fc) = 0;
      FUN_002bfcc8(&local_1114,0xffffff2e,&piStack_11bc,&pcStack_116c,&piStack_11a4,0x176);
      FUN_002c01e0(&local_1114);
      FUN_002bfaa0(&local_1114);
      if (piStack_11a4 != local_119c) {
        operator_delete(piStack_11a4);
      }
      if (pcStack_116c != local_1164) {
        operator_delete(pcStack_116c);
      }
      if (piStack_11bc != local_11b4) {
        operator_delete(piStack_11bc);
      }
    }
    if ((param_3 != 0) || (param_3 = param_2[0xb], param_3 != 0)) goto LAB_0036b10c;
LAB_0036b834:
    iStack_11e8 = FUN_002d9e18(0x400);
    if (iStack_11e8 == 0) {
      local_11e4 = (int *)0x0;
    }
    else {
      local_11e4 = (int *)FUN_0027f95c(4);
      *local_11e4 = 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_11e4);
        bVar1 = (bool)hasExclusiveAccess(local_11e4);
      } while (!bVar1);
      *local_11e4 = *local_11e4 + 1;
      DataMemoryBarrier(0x1b);
    }
    piVar3 = local_11e4;
    if (local_11f4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_11f4);
        iVar11 = *local_11f4;
        bVar1 = (bool)hasExclusiveAccess(local_11f4);
      } while (!bVar1);
      *local_11f4 = iVar11 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar11 == 1) {
        thunk_FUN_002defc4(&local_11f8);
        FUN_0027f94c(local_11f4);
      }
    }
    local_11f8 = iStack_11e8;
    local_11f4 = piVar3;
    if (local_11e4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_11e4);
        iVar11 = *local_11e4;
        bVar1 = (bool)hasExclusiveAccess(local_11e4);
      } while (!bVar1);
      *local_11e4 = iVar11 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar11 == 1) {
        thunk_FUN_002defc4(&iStack_11e8);
        FUN_0027f94c(local_11e4);
      }
    }
  }
  puVar5 = (uint *)FUN_0036f820(param_2,local_11f8,1);
  uVar4 = puVar5[6];
  if (local_10a4 < uVar4) {
    if (local_10a8 != afStack_10a0) {
      if (local_10a8 != (float *)0x0) {
        operator_delete__(local_10a8);
      }
      local_10a8 = afStack_10a0;
    }
    local_10a4 = uVar4;
    if (uVar4 < 0x209) {
      pfVar16 = afStack_10a0;
    }
    else {
      if (0xfffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_10a8 = operator_new__(uVar4 << 3);
      pfVar16 = local_10a8;
    }
  }
  else {
    pfVar16 = local_10a8;
  }
  FUN_002db5a8(puVar5,auStack_118c,0);
  if ((*puVar5 & 0xfff) == 0xc) {
    if (0 < (int)uVar4) {
      uVar17 = 0;
      pfVar12 = pfVar16 + 0xb;
      do {
        local_1114 = *local_1180;
        pfVar6 = local_1180 + 2;
        local_1110 = local_1180[1];
        local_1180 = pfVar6;
        if (local_1178 <= pfVar6) {
          FUN_002db6e0(auStack_118c,1);
        }
        uVar17 = uVar17 + 1;
        HintPreloadData(pfVar12);
        fVar27 = (float)VectorSignedToFloat(local_1114,(byte)(in_fpscr >> 0x16) & 3);
        pfVar12[-0xb] = fVar27;
        fVar27 = (float)VectorSignedToFloat(local_1110,(byte)(in_fpscr >> 0x16) & 3);
        pfVar12[-10] = fVar27;
        pfVar12 = pfVar12 + 2;
      } while (uVar4 != uVar17);
      goto LAB_0036b23a;
    }
  }
  else if (0 < (int)uVar4) {
    uVar17 = 0;
    pfVar12 = pfVar16;
    do {
      while( true ) {
        fVar27 = local_1180[1];
        *pfVar12 = *local_1180;
        pfVar12[1] = fVar27;
        local_1180 = local_1180 + 2;
        if (local_1180 < local_1178) break;
        FUN_002db6e0(auStack_118c,1);
        uVar17 = uVar17 + 1;
        pfVar12 = pfVar12 + 2;
        if (uVar4 == uVar17) goto LAB_0036b23a;
      }
      uVar17 = uVar17 + 1;
      pfVar12 = pfVar12 + 2;
    } while (uVar4 != uVar17);
LAB_0036b23a:
    if (2 < (int)uVar4) {
      pfVar6 = (float *)thunk_FUN_0027f95c(uVar4 * 8);
      pfVar7 = (float *)thunk_FUN_0027f95c(uVar4 << 2);
      fVar36 = *pfVar16;
      uVar17 = 0;
      fVar8 = pfVar16[1];
      local_11e0[3] = 0;
      local_11e0[2] = 0;
      local_11e0[0] = 0;
      local_11e0[1] = 0;
      pfVar15 = pfVar6 + 9;
      pfVar12 = pfVar7;
      fVar25 = fVar36;
      fVar29 = fVar8;
      fVar30 = fVar8;
      fVar27 = fVar36;
      while( true ) {
        if (fVar30 < fVar29) {
          fVar30 = fVar29;
          local_11e0[2] = uVar17;
        }
        else {
        }
        if (fVar29 < fVar8) {
          fVar8 = fVar29;
          local_11e0[0] = uVar17;
        }
        else {
        }
        uVar17 = uVar17 + 1;
        uVar13 = uVar17;
        if ((int)uVar4 <= (int)uVar17) {
          uVar13 = 0;
        }
        HintPreloadData(pfVar15);
        fVar38 = (pfVar16 + uVar13 * 2)[1];
        fVar31 = pfVar16[uVar13 * 2];
        fVar29 = fVar38 - fVar29;
        dVar20 = (double)fVar29;
        dVar23 = (double)(fVar31 - fVar25);
        pfVar15[-9] = fVar31 - fVar25;
        pfVar15[-8] = fVar29;
        dVar20 = dVar20 * dVar20 + dVar23 * dVar23;
        if (dVar20 < 0.0) {
          sqrt(dVar20);
        }
        *pfVar12 = (float)(1.0 / SQRT(dVar20));
        pfVar12 = pfVar12 + 1;
        if (uVar4 == uVar17) break;
        pfVar15 = pfVar15 + 2;
        if (fVar31 < fVar36) {
          fVar36 = fVar31;
          local_11e0[3] = uVar17;
        }
        if (fVar27 < fVar31) {
          local_11e0[1] = uVar17;
          fVar27 = fVar31;
        }
        fVar25 = fVar31;
        fVar29 = fVar38;
      }
      uVar13 = 0;
      pfVar12 = pfVar6;
      fVar27 = pfVar6[uVar4 * 2 + -2];
      fVar8 = (pfVar6 + uVar4 * 2 + -2)[1];
      do {
        fVar36 = *pfVar12;
        pfVar15 = pfVar12 + 1;
        fVar27 = *pfVar15 * fVar27 - fVar36 * fVar8;
        if (fVar27 != 0.0) {
          fVar8 = -1.0;
          if (0.0 < fVar27) {
            fVar8 = 1.0;
          }
          goto LAB_0036b458;
        }
        uVar13 = uVar13 + 1;
        pfVar12 = pfVar12 + 2;
        fVar27 = fVar36;
        fVar8 = *pfVar15;
      } while (uVar17 != uVar13);
      fVar8 = 0.0;
LAB_0036b458:
      fVar27 = 0.0;
      fVar31 = 0.0;
      local_121c = local_11e0[3] << 3;
      local_1208 = 0;
      iVar11 = local_11e0[0] << 3;
      iVar9 = local_11e0[2] << 3;
      local_120c = 0;
      iVar14 = local_11e0[1] << 3;
      local_1224 = 0;
      fVar25 = 3.4028235e+38;
      fVar30 = 0.0;
      fVar36 = fVar27;
      fVar29 = fVar27;
      do {
        fVar18 = ((float *)(iVar14 + (int)pfVar6))[1];
        fVar21 = *(float *)(iVar14 + (int)pfVar6);
        fVar37 = ((float *)(iVar11 + (int)pfVar6))[1];
        fVar35 = *(float *)(iVar11 + (int)pfVar6);
        fVar24 = ((float *)(iVar9 + (int)pfVar6))[1];
        fVar22 = *(float *)(iVar9 + (int)pfVar6);
        fVar38 = (fVar18 * fVar8 - fVar30 * fVar21) * pfVar7[local_11e0[1]];
        fVar32 = ((float *)(local_121c + (int)pfVar6))[1];
        fVar34 = *(float *)(local_121c + (int)pfVar6);
        fVar26 = (fVar37 * fVar30 + fVar35 * fVar8) * pfVar7[local_11e0[0]];
        bVar1 = fVar38 <= fVar26;
        uVar4 = local_11e0[1];
        if (bVar1) {
          fVar38 = fVar26;
          uVar4 = local_11e0[0];
        }
        fVar26 = (-(fVar24 * fVar30) + -(fVar8 * fVar22)) * pfVar7[local_11e0[2]];
        uVar13 = local_11e0[0];
        if (!bVar1) {
          fVar35 = fVar21;
          fVar37 = fVar18;
          uVar13 = local_11e0[1];
        }
        uVar10 = (uint)!bVar1;
        uVar2 = local_11e0[2];
        if (fVar26 <= fVar38) {
          uVar2 = uVar4;
        }
        if (fVar26 <= fVar38) {
          fVar18 = fVar38;
        }
        else {
          uVar10 = 2;
          fVar37 = fVar24;
          fVar18 = fVar26;
          uVar13 = local_11e0[2];
        }
        if (fVar26 <= fVar38) {
          fVar22 = fVar35;
        }
        fVar38 = pfVar7[local_11e0[3]];
        if ((fVar34 * fVar30 - fVar32 * fVar8) * fVar38 <= fVar18) {
          fVar8 = pfVar7[uVar2] * fVar22;
          fVar37 = pfVar7[uVar2] * fVar37;
          if (uVar10 == 1) {
            fVar30 = -fVar8;
            fVar8 = fVar37;
          }
          else {
            fVar30 = fVar37;
            if (uVar10 == 2) {
              fVar30 = -fVar37;
              fVar8 = -fVar8;
            }
          }
        }
        else {
          uVar10 = 3;
          uVar13 = local_11e0[3];
          fVar30 = fVar34 * fVar38;
          fVar8 = -(fVar38 * fVar32);
        }
        uVar13 = uVar13 + 1;
        if (uVar17 == uVar13) {
          uVar13 = 0;
        }
        local_11e0[uVar10] = uVar13;
        iVar14 = local_11e0[1] * 8;
        iVar9 = local_11e0[2] * 8;
        iVar11 = local_11e0[0] * 8;
        local_121c = local_11e0[3] * 8;
        fVar37 = ((pfVar16 + local_11e0[1] * 2)[1] - (pfVar16 + local_11e0[3] * 2)[1]) * fVar30 +
                 (pfVar16[local_11e0[1] * 2] - pfVar16[local_11e0[3] * 2]) * fVar8;
        fVar35 = ((pfVar16 + local_11e0[2] * 2)[1] - (pfVar16 + local_11e0[0] * 2)[1]) * fVar8 -
                 (pfVar16[local_11e0[2] * 2] - pfVar16[local_11e0[0] * 2]) * fVar30;
        fVar38 = fVar37 * fVar35;
        if (fVar38 <= fVar25) {
          local_1208 = local_11e0[0];
          local_120c = local_11e0[3];
          fVar27 = fVar37;
          fVar36 = fVar8;
          fVar25 = fVar38;
          fVar29 = fVar30;
          fVar31 = fVar35;
        }
        local_1224 = local_1224 + 1;
      } while (uVar17 != local_1224);
      fVar30 = -fVar29;
      fVar25 = fVar29 * (pfVar16 + local_120c * 2)[1] + fVar36 * pfVar16[local_120c * 2];
      fVar8 = fVar36 * (pfVar16 + local_1208 * 2)[1] + fVar30 * pfVar16[local_1208 * 2];
      fVar38 = 1.0 / (fVar36 * fVar36 - fVar30 * fVar29);
      thunk_FUN_0027f94c(pfVar6);
      thunk_FUN_0027f94c(pfVar7);
      dVar33 = (double)(fVar27 * fVar29);
      dVar23 = (double)(fVar36 * fVar27);
      dVar20 = dVar33 * dVar33 + dVar23 * dVar23;
      param_1[1] = (fVar8 * fVar36 - fVar30 * fVar25) * fVar38 +
                   (fVar27 * fVar29 + fVar36 * fVar31) * 0.5;
      *param_1 = (fVar25 * fVar36 - fVar8 * fVar29) * fVar38 +
                 (fVar36 * fVar27 + fVar30 * fVar31) * 0.5;
      if (dVar20 < 0.0) {
        sqrt(dVar20);
      }
      dVar19 = (double)(fVar36 * fVar31);
      dVar28 = (double)(fVar30 * fVar31);
      param_1[2] = (float)SQRT(dVar20);
      dVar20 = dVar19 * dVar19 + dVar28 * dVar28;
      if (dVar20 < 0.0) {
        sqrt(dVar20);
      }
      param_1[3] = (float)SQRT(dVar20);
      dVar20 = atan2(dVar33,dVar23);
      fVar27 = (float)dVar20;
      goto LAB_0036b260;
    }
  }
  if (uVar4 == 2) {
    fVar8 = *pfVar16;
    fVar27 = pfVar16[2];
    dVar33 = (double)(pfVar16[3] - pfVar16[1]);
    dVar23 = (double)(fVar27 - fVar8);
    param_1[1] = (pfVar16[1] + pfVar16[3]) * 0.5;
    dVar20 = dVar33 * dVar33 + dVar23 * dVar23;
    *param_1 = (fVar8 + fVar27) * 0.5;
    if (dVar20 < 0.0) {
      sqrt(dVar20);
    }
    param_1[2] = (float)SQRT(dVar20);
    param_1[3] = 0.0;
    dVar20 = atan2(dVar33,dVar23);
    fVar27 = (float)dVar20;
  }
  else if (uVar4 == 1) {
    fVar8 = pfVar16[1];
    fVar27 = param_1[4];
    *param_1 = *pfVar16;
    param_1[1] = fVar8;
  }
  else {
    fVar27 = param_1[4];
  }
LAB_0036b260:
  param_1[4] = (fVar27 * 180.0) / 3.1415927;
  if (local_10a8 != afStack_10a0 && local_10a8 != (float *)0x0) {
    operator_delete__(local_10a8);
  }
  if (local_11f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_11f4);
      iVar11 = *local_11f4;
      bVar1 = (bool)hasExclusiveAccess(local_11f4);
    } while (!bVar1);
    *local_11f4 = iVar11 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar11 == 1) {
      thunk_FUN_002defc4(&local_11f8);
      FUN_0027f94c(local_11f4);
    }
  }
  return param_1;
}

