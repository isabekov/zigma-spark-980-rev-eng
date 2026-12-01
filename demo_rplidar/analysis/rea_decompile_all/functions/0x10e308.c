// rea decompile_all
// name: FUN_0010e308
// address: 0x10e308
// body: available
// range: 0x10e308-0x10e991 inclusive
// range: 0x10e9f8-0x10e9fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10e9f8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0010e308(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *****pppppiVar1;
  undefined4 uVar2;
  ostream *poVar3;
  int ****ppppiVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int ****ppppiVar15;
  int iVar16;
  int *****pppppiVar17;
  int iVar18;
  int iVar19;
  int *****pppppiVar20;
  uint uVar21;
  int ****ppppiVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  bool bVar28;
  bool bVar29;
  undefined4 uVar30;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar31;
  undefined1 auStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  undefined4 *local_1c0;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  void *local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  int *****local_1a8;
  int *****local_1a4;
  undefined4 local_1a0;
  int ****local_19c;
  undefined4 local_198;
  undefined4 local_194;
  int *local_190;
  int *local_18c;
  int local_188;
  void *local_184;
  undefined4 local_180;
  undefined **local_178;
  undefined4 local_174;
  int *****local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined **local_164;
  undefined4 local_160;
  int *****local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  undefined4 local_148;
  undefined4 local_144;
  uint local_140;
  int *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 *local_128;
  undefined4 *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined **local_118;
  undefined4 local_114;
  int *****local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 local_100;
  int *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_e8;
  undefined1 *local_e4;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [4];
  int local_d4;
  undefined4 local_c8;
  int *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int local_b0;
  undefined1 *local_ac;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [4];
  int local_9c;
  undefined4 local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_78;
  undefined1 *local_74;
  undefined1 auStack_70 [60];
  
  iVar5 = param_2[0xd];
  fVar31 = (float)param_2[0xf];
  FUN_002a357c(&local_118,param_2[0xe],iVar5,0);
  local_150 = 0x42ff0000;
  local_128 = &local_148;
  local_11c = 0;
  local_120 = 0;
  local_144 = 0;
  local_148 = 0;
  local_14c = 0;
  local_130 = 0;
  local_134 = 0;
  local_138 = 0;
  local_140 = 0;
  local_13c = (int *)0x0;
  local_12c = 0;
  local_124 = &local_120;
  (**(code **)(*local_118 + 0xc))(local_118,&local_118,&local_150,0xffffffff);
  if (local_8c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_8c);
      iVar8 = *local_8c;
      bVar28 = (bool)hasExclusiveAccess(local_8c);
    } while (!bVar28);
    *local_8c = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(auStack_a0);
    }
  }
  iVar8 = 0;
  local_80 = 0;
  local_84 = 0;
  local_88 = 0;
  local_90 = 0;
  if (0 < local_9c) {
    puVar9 = (undefined4 *)(local_78 + -4);
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_9c);
  }
  local_8c = (int *)0x0;
  if (local_74 != auStack_70) {
    FUN_0027f94c();
  }
  if (local_c4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c4);
      iVar8 = *local_c4;
      bVar28 = (bool)hasExclusiveAccess(local_c4);
    } while (!bVar28);
    *local_c4 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(auStack_d8);
    }
  }
  iVar8 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c8 = 0;
  if (0 < local_d4) {
    puVar9 = (undefined4 *)(local_b0 + -4);
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_d4);
  }
  local_c4 = (int *)0x0;
  if (local_ac != auStack_a8) {
    FUN_0027f94c();
  }
  if (local_fc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_fc);
      iVar8 = *local_fc;
      bVar28 = (bool)hasExclusiveAccess(local_fc);
    } while (!bVar28);
    *local_fc = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_110);
    }
  }
  iVar8 = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_100 = 0;
  if (0 < local_10c) {
    puVar9 = (undefined4 *)(local_e8 + -4);
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_10c);
  }
  local_fc = (int *)0x0;
  if (local_e4 != auStack_e0) {
    FUN_0027f94c();
  }
  local_1c0 = (undefined4 *)0x0;
  local_1bc = (undefined4 *)0x0;
  local_1b8 = (undefined4 *)0x0;
  FUN_00104328(&local_1b4,param_1,param_2,param_3);
  if (local_1bc == local_1b8) {
    FUN_0010e1bc(&local_1c0,&local_1b4);
  }
  else {
    if (local_1bc != (undefined4 *)0x0) {
      *local_1bc = 0;
      local_1bc[1] = 0;
      local_1bc[2] = 0;
      *local_1bc = local_1b4;
      local_1b4 = (void *)0x0;
      local_1bc[1] = local_1b0;
      local_1b0 = 0;
      local_1bc[2] = local_1ac;
      local_1ac = 0;
    }
    local_1bc = local_1bc + 3;
  }
  if (local_1b4 != (void *)0x0) {
    operator_delete(local_1b4);
  }
  FUN_002829f4(&local_178,&local_150);
  local_160 = 0x8004000c;
  local_158 = 0;
  local_154 = 0;
  local_164 = &PTR_DAT_00465190;
  local_15c = (int *****)&local_1c0;
  memset(&local_118,0,0x20);
  local_118 = (undefined **)0x0;
  local_114 = 0x406fe000;
  uVar2 = FUN_00282bf4();
  local_184 = (void *)0x0;
  local_180 = 0;
  FUN_0035b1b0(&local_178,&local_164,0,&local_118,0xffffffff,8,uVar2,0x7fffffff,&local_184);
  piVar23 = (int *)*local_1c0;
  piVar12 = (int *)local_1c0[1];
  if (piVar12 != piVar23) {
    piVar13 = piVar12 + -6;
    piVar27 = piVar23 + 2;
    bVar29 = piVar27 <= piVar13;
    bVar28 = piVar13 == piVar27;
    if (bVar29 && !bVar28) {
      bVar29 = (int *)0x16 < piVar12;
      bVar28 = piVar12 == (int *)&DAT_00000017;
    }
    if (!bVar29 || bVar28) {
      iVar8 = -0x80000000;
      iVar26 = 0x7fffffff;
      iVar24 = -0x80000000;
      iVar25 = 0x7fffffff;
    }
    else {
      iVar26 = 0x7fffffff;
      iVar24 = -0x80000000;
      iVar25 = 0x7fffffff;
      iVar8 = -0x80000000;
      do {
        piVar23 = piVar27;
        iVar10 = *piVar23;
        iVar6 = piVar23[-2];
        iVar14 = piVar23[1];
        iVar19 = piVar23[-1];
        iVar16 = iVar6;
        if (iVar10 <= iVar6) {
          iVar16 = iVar10;
        }
        if (iVar10 < iVar6) {
          iVar10 = iVar6;
        }
        iVar7 = piVar23[2];
        iVar6 = piVar23[3];
        iVar18 = piVar23[4];
        HintPreloadData(piVar23 + 0x2d);
        if (iVar7 <= iVar16) {
          iVar16 = iVar7;
        }
        if (iVar10 < iVar7) {
          iVar10 = iVar7;
        }
        iVar7 = iVar19;
        if (iVar14 <= iVar19) {
          iVar7 = iVar14;
        }
        if (iVar14 < iVar19) {
          iVar14 = iVar19;
        }
        if (iVar6 <= iVar7) {
          iVar7 = iVar6;
        }
        if (iVar14 < iVar6) {
          iVar14 = iVar6;
        }
        iVar6 = piVar23[5];
        if (iVar18 <= iVar16) {
          iVar16 = iVar18;
        }
        if (iVar10 < iVar18) {
          iVar10 = iVar18;
        }
        if (iVar16 <= iVar25) {
          iVar25 = iVar16;
        }
        if (iVar6 <= iVar7) {
          iVar7 = iVar6;
        }
        if (iVar14 < iVar6) {
          iVar14 = iVar6;
        }
        if (iVar24 < iVar10) {
          iVar24 = iVar10;
        }
        if (iVar7 <= iVar26) {
          iVar26 = iVar7;
        }
        if (iVar8 < iVar14) {
          iVar8 = iVar14;
        }
        piVar27 = piVar23 + 8;
      } while (piVar23 + 8 < piVar13);
      piVar27 = piVar23 + 8;
      piVar23 = piVar23 + 6;
    }
    while( true ) {
      piVar13 = piVar27;
      iVar10 = *piVar23;
      iVar14 = piVar23[1];
      if (iVar10 <= iVar25) {
        iVar25 = iVar10;
      }
      if (iVar24 < iVar10) {
        iVar24 = iVar10;
      }
      if (iVar14 <= iVar26) {
        iVar26 = iVar14;
      }
      if (iVar8 < iVar14) {
        iVar8 = iVar14;
      }
      if (piVar12 == piVar13) break;
      piVar27 = piVar13 + 2;
      piVar23 = piVar13;
    }
    if ((iVar26 <= iVar8) && (iVar25 <= iVar24)) {
      iVar10 = iVar26 * iVar5 + iVar24 + 1;
      do {
        iVar14 = ((iVar25 + -1) - iVar24) + iVar10;
        do {
          uVar11 = *(byte *)(*param_2 + iVar14) - 0x65;
          uVar21 = uVar11;
          if (uVar11 < 0x27) {
            uVar21 = local_140;
          }
          if (uVar11 < 0x27) {
            *(undefined1 *)(uVar21 + iVar14) = 0;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 != iVar10);
        iVar26 = iVar26 + 1;
        iVar10 = iVar10 + iVar5;
      } while (iVar8 + 1 != iVar26);
    }
  }
  local_1a8 = (int *****)0x0;
  local_1a4 = (int *****)0x0;
  local_1a0 = 0;
  local_19c = (int ****)0x0;
  local_198 = 0;
  local_194 = 0;
  FUN_002829f4(&local_178,&local_150);
  local_160 = 0x8004000c;
  local_158 = 0;
  local_154 = 0;
  local_118 = (undefined **)&DAT_004651c8;
  local_10c = 0;
  local_164 = (undefined **)&DAT_004651c8;
  local_108 = 0;
  local_184 = (void *)0x0;
  local_180 = 0;
  local_114 = 0x8003001c;
  local_15c = (int *****)&local_1a8;
  local_110 = &local_19c;
  FUN_0035aa14(&local_178,&local_164,&local_118,0,2,&local_184);
  FUN_0024f8a8(auStack_1d0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xf57);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_1d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3," trim contours=",0xf);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  FUN_0024ff84(auStack_1d0);
  pppppiVar1 = local_1a4;
  if (local_1a8 != local_1a4) {
    iVar5 = 0;
    pppppiVar20 = local_1a8;
    do {
      local_16c = 0;
      local_168 = 0;
      local_178 = &PTR_DAT_00465190;
      local_174 = 0x8003000c;
      local_170 = pppppiVar20;
      uVar2 = FUN_0035c1c8(&local_178,0);
      pppppiVar20 = pppppiVar20 + 3;
      if (0.2 < (double)CONCAT44(extraout_s1,uVar2) * (double)fVar31 * (double)fVar31) {
        iVar5 = iVar5 + 1;
      }
    } while (pppppiVar1 != pppppiVar20);
    FUN_0024f8a8(auStack_1c8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0xf5f);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_1c8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3," trim area=",0xb);
    std::ostream::operator<<(poVar3,iVar5);
    FUN_0024ff84(auStack_1c8);
    pppppiVar1 = local_1a4;
    if (iVar5 < 2) {
      if (local_1a4 == local_1a8) {
        pppppiVar20 = local_1a4;
      }
      else {
        pppppiVar17 = local_1a8;
        pppppiVar20 = local_1a8;
        while (pppppiVar17 = pppppiVar17 + 3, pppppiVar1 != pppppiVar17) {
          local_158 = 0;
          local_154 = 0;
          local_164 = &PTR_DAT_00465190;
          local_160 = 0x8003000c;
          local_15c = pppppiVar20;
          uVar2 = FUN_0035c1c8(&local_164,0);
          local_114 = 0x8003000c;
          local_10c = 0;
          local_108 = 0;
          local_118 = &PTR_DAT_00465190;
          local_110 = pppppiVar17;
          uVar30 = FUN_0035c1c8(&local_118,0);
          if ((double)CONCAT44(extraout_s1_00,uVar2) < (double)CONCAT44(extraout_s1_01,uVar30)) {
            pppppiVar20 = pppppiVar17;
          }
        }
      }
      local_190 = (int *)0x0;
      local_18c = (int *)0x0;
      uVar21 = (int)pppppiVar20[1] - (int)*pppppiVar20;
      local_188 = 0;
      piVar23 = (int *)0x0;
      if ((int)uVar21 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar21 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        piVar23 = operator_new(uVar21);
      }
      local_188 = uVar21 + (int)piVar23;
      ppppiVar4 = pppppiVar20[1];
      ppppiVar22 = *pppppiVar20;
      local_18c = piVar23;
      if (ppppiVar22 != ppppiVar4) {
        piVar12 = piVar23;
        ppppiVar15 = ppppiVar22;
        do {
          if (piVar12 != (int *)0x0) {
            *piVar12 = (int)*ppppiVar15;
            piVar12[1] = (int)ppppiVar15[1];
          }
          ppppiVar15 = ppppiVar15 + 2;
          piVar12 = piVar12 + 2;
        } while (ppppiVar4 != ppppiVar15);
        local_18c = (int *)((int)piVar23 +
                           ((int)ppppiVar4 - (int)(ppppiVar22 + 2) & 0xfffffff8U) + 8);
      }
      local_190 = piVar23;
      FUN_0010d8ec(&local_184,param_1,param_2,&local_190);
      FUN_000b44f8(param_3,&local_184);
      if (local_184 != (void *)0x0) {
        operator_delete(local_184);
      }
      if (local_190 != (int *)0x0) {
        operator_delete(local_190);
      }
      uVar2 = 1;
      goto LAB_0010e7f0;
    }
  }
  uVar2 = 0;
LAB_0010e7f0:
  if (local_19c != (int ****)0x0) {
    operator_delete(local_19c);
  }
  FUN_00051af0(&local_1a8);
  FUN_00051af0(&local_1c0);
  if (local_13c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_13c);
      iVar5 = *local_13c;
      bVar28 = (bool)hasExclusiveAccess(local_13c);
    } while (!bVar28);
    *local_13c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_150);
    }
  }
  iVar5 = 0;
  local_130 = 0;
  local_134 = 0;
  local_138 = 0;
  local_140 = 0;
  if (0 < local_14c) {
    puVar9 = local_128 + -1;
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_14c);
  }
  local_13c = (int *)0x0;
  if (local_124 != &local_120) {
    FUN_0027f94c();
  }
  return uVar2;
}

