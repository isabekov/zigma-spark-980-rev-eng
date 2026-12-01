// rea decompile_all
// name: FUN_001be3e0
// address: 0x1be3e0
// body: available
// range: 0x1be3e0-0x1be7c5 inclusive
// range: 0x1be7e4-0x1bebbf inclusive
// range: 0x1bebd0-0x1bedd5 inclusive
// range: 0x1bee6e-0x1bee71 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bee6e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001be3e0(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  void ***pppvVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  uint in_fpscr;
  int local_240;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 *local_1f8;
  undefined4 *local_1f4;
  undefined4 *local_1f0;
  undefined4 *local_1ec;
  undefined4 *local_1e8;
  undefined4 local_1e4;
  void *local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined1 auStack_1d4 [20];
  undefined4 *local_1c0;
  undefined4 *local_1bc;
  undefined4 local_1b8;
  void *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  int local_174;
  int local_170;
  void **local_16c;
  int local_168;
  int *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  int *local_150;
  int *local_14c;
  int local_148 [7];
  int *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int *local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  void *local_108 [3];
  void *local_fc;
  undefined4 local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  ulonglong *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined *local_60;
  int local_5c;
  void **local_58;
  int local_54;
  undefined4 local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  void ***local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_178 = 0x42ff0000;
  local_150 = &local_170;
  local_148[1] = 0;
  local_148[0] = 0;
  local_16c = (void **)0x0;
  local_170 = 0;
  local_174 = 0;
  local_158 = 0;
  local_15c = 0;
  local_160 = 0;
  local_168 = 0;
  local_164 = (int *)0x0;
  local_154 = 0;
  local_14c = local_148;
  FUN_002829f4(&local_60,&local_178);
  FUN_0029c588(param_2,&local_60);
  piVar9 = local_148 + 2;
  local_148[2] = 0x42ff0000;
  local_118 = local_148 + 4;
  local_10c = 0;
  local_110 = 0;
  local_148[5] = 0;
  local_148[4] = 0;
  local_148[3] = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_148[6] = 0;
  local_12c = (int *)0x0;
  local_11c = 0;
  local_114 = &local_110;
  FUN_002829f4(&local_60);
  FUN_0029c588(param_2,&local_60);
  FUN_0028297c(&local_198,piVar9);
  FUN_002829f4(local_108,piVar9);
  local_60 = (undefined *)0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = (void **)0x0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_38 = &local_58;
  local_34 = &local_30;
  FUN_0028297c(&local_d0,&local_60);
  local_1ac = (void *)0xffffffff;
  local_1a8 = 0xffffffff;
  memset(&local_98,0,0x20);
  local_98 = 0x7fefffffffffffff;
  local_90 = 0x7fefffffffffffff;
  local_88 = 0x7fefffffffffffff;
  local_80 = 0x7fefffffffffffff;
  FUN_0036aff4(&local_198,local_108,&local_d0,&local_1ac,1,0,&local_98);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar5 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    pppvVar7 = local_38 + -1;
    do {
      pppvVar7 = pppvVar7 + 1;
      *pppvVar7 = (void **)0x0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != &local_30) {
    FUN_0027f94c();
  }
  FUN_0028297c(&local_198,piVar9);
  FUN_002829f4(local_108,piVar9);
  local_60 = (undefined *)0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = (void **)0x0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_38 = &local_58;
  local_34 = &local_30;
  FUN_0028297c(&local_d0,&local_60);
  local_1ac = (void *)0xffffffff;
  local_1a8 = 0xffffffff;
  memset(&local_98,0,0x20);
  local_98 = 0x7fefffffffffffff;
  local_90 = 0x7fefffffffffffff;
  local_88 = 0x7fefffffffffffff;
  local_80 = 0x7fefffffffffffff;
  FUN_0036b028(&local_198,local_108,&local_d0,&local_1ac,1,0,&local_98);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar5 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    pppvVar7 = local_38 + -1;
    do {
      pppvVar7 = pppvVar7 + 1;
      *pppvVar7 = (void **)0x0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != &local_30) {
    FUN_0027f94c();
  }
  local_60 = (undefined *)0x0;
  local_58 = local_16c;
  local_54 = local_170;
  local_5c = 0;
  FUN_00351238(local_108,&local_60);
  local_1f4 = (undefined4 *)0x0;
  local_1f0 = (undefined4 *)0x0;
  local_1f8 = (undefined4 *)0x0;
  local_1e0 = (void *)0x0;
  local_1dc = 0;
  local_1d8 = 0;
  local_9c = 0;
  local_a0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  local_bc = (int *)0x0;
  local_ac = 0;
  local_1ec = (undefined4 *)0x0;
  local_1e8 = (undefined4 *)0x0;
  local_1e4 = 0;
  local_a8 = &local_c8;
  local_d0 = 0x42ff0000;
  local_a4 = &local_a0;
  FUN_002829f4(&local_60,&local_d0);
  FUN_0029c588(&local_178,&local_60);
  FUN_002829f4(&local_198,&local_d0);
  local_90 = ZEXT48(&local_1ec);
  local_88 = local_88 & 0xffffffff00000000;
  local_1ac = (void *)0x0;
  local_1a8 = 0;
  local_98 = 0x8004000c004651c8;
  local_60 = &DAT_004651c8;
  local_54 = 0;
  local_50 = 0;
  local_5c = 0x8003001c;
  local_58 = &local_1e0;
  FUN_0035aa14(&local_198,&local_98,&local_60,2,1,&local_1ac);
  FUN_002829f4(&local_198,&local_178);
  local_90 = ZEXT48(&local_1ec);
  local_98 = 0x8004000c00465190;
  local_88 = local_88 & 0xffffffff00000000;
  memset(&local_60,0,0x20);
  local_60 = (undefined *)0x0;
  local_5c = 0x406fe000;
  uVar2 = FUN_00282bf4();
  local_1ac = (void *)0x0;
  local_1a8 = 0;
  FUN_0035b1b0(&local_198,&local_98,0xffffffff,&local_60,0xffffffff,8,uVar2,0x7fffffff,&local_1ac);
  if (0xb < (int)local_1e8 - (int)local_1ec) {
    iVar5 = 0;
    local_240 = 0;
    puVar8 = local_1ec;
    do {
      piVar13 = (int *)((int)puVar8 + iVar5);
      iVar6 = *(int *)((int)puVar8 + iVar5);
      if (7 < piVar13[1] - iVar6) {
        iVar15 = 0;
        do {
          local_5c = VectorSignedToFloat(*(undefined4 *)(iVar6 + iVar15 * 8 + 4),
                                         (byte)(in_fpscr >> 0x16) & 3);
          local_60 = (undefined *)
                     VectorSignedToFloat(*(undefined4 *)(iVar6 + iVar15 * 8),
                                         (byte)(in_fpscr >> 0x16) & 3);
          FUN_00351818(local_108,&local_60);
          iVar15 = iVar15 + 1;
          piVar13 = (int *)((int)local_1ec + iVar5);
          iVar6 = *(int *)((int)local_1ec + iVar5);
          puVar8 = local_1ec;
        } while (iVar15 < piVar13[1] - iVar6 >> 3);
      }
      puVar12 = local_1f4;
      if ((*(int *)((int)local_1e0 + local_240 * 0x10 + 8) == -1) &&
         (*(int *)((int)local_1e0 + local_240 * 0x10 + 0xc) != -1)) {
        if (local_1f4 == local_1f0) {
          FUN_000542d8(&local_1f8,piVar13);
          puVar8 = local_1ec;
        }
        else if (local_1f4 != (undefined4 *)0x0) {
          iVar6 = piVar13[1];
          iVar15 = *piVar13;
          *local_1f4 = 0;
          local_1f4[1] = 0;
          uVar10 = iVar6 - iVar15;
          local_1f4[2] = 0;
          if ((int)uVar10 >> 3 == 0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            if (0x1fffffff < (uint)((int)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar3 = operator_new(uVar10);
            puVar8 = local_1ec;
          }
          *puVar12 = puVar3;
          puVar12[2] = uVar10 + (int)puVar3;
          puVar12[1] = puVar3;
          puVar16 = (undefined4 *)*piVar13;
          puVar14 = (undefined4 *)piVar13[1];
          if (puVar16 != puVar14) {
            puVar4 = puVar3;
            puVar11 = puVar16;
            do {
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = *puVar11;
                puVar4[1] = puVar11[1];
              }
              puVar11 = puVar11 + 2;
              puVar4 = puVar4 + 2;
            } while (puVar14 != puVar11);
            puVar3 = (undefined4 *)
                     ((int)puVar3 + ((int)puVar14 - (int)(puVar16 + 2) & 0xfffffff8U) + 8);
          }
          puVar12[1] = puVar3;
        }
      }
      iVar5 = iVar5 + 0xc;
      local_240 = local_240 + 1;
    } while (local_240 < ((int)local_1e8 - (int)puVar8 >> 2) * -0x55555555);
  }
  local_70 = &local_90;
  local_64 = 0;
  local_68 = 0;
  local_90 = 0;
  local_98 = 0x42ff0000;
  local_78 = 0;
  local_80 = 0;
  local_88 = 0;
  local_74 = 0;
  local_6c = &local_68;
  FUN_0028297c(auStack_1d4,piVar9);
  FUN_002829f4(&local_1c0,&local_98);
  local_2c = 0;
  local_60 = (undefined *)0x42ff0000;
  local_30 = 0;
  local_54 = 0;
  local_58 = (void **)0x0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_38 = &local_58;
  local_34 = &local_30;
  FUN_0028297c(&local_1ac,&local_60);
  local_200 = 0xffffffff;
  local_1fc = 0xffffffff;
  memset(&local_198,0,0x20);
  local_198 = 0x7fefffffffffffff;
  local_190 = 0x7fefffffffffffff;
  local_188 = 0x7fefffffffffffff;
  local_180 = 0x7fefffffffffffff;
  FUN_0036aff4(auStack_1d4,&local_1c0,&local_1ac,&local_200,2,0,&local_198);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar5 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    pppvVar7 = local_38 + -1;
    do {
      pppvVar7 = pppvVar7 + 1;
      *pppvVar7 = (void **)0x0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != &local_30) {
    FUN_0027f94c();
  }
  memset(&local_198,0,0x20);
  local_1c0 = (undefined4 *)0x0;
  local_1bc = (undefined4 *)0x0;
  local_1b8 = 0;
  local_1ac = (void *)0x0;
  local_1a8 = 0;
  local_1a4 = 0;
  local_198 = 0x405fc00000000000;
  local_60 = (undefined *)0x0;
  local_5c = 0;
  local_58 = (void **)0x0;
  FUN_00350e90(local_108,&local_60,&local_1c0);
  if (local_60 != (undefined *)0x0) {
    operator_delete(local_60);
  }
  local_60 = (undefined *)local_198;
  local_5c = local_198._4_4_;
  local_58 = (void **)local_190;
  local_54 = local_190._4_4_;
  local_50 = (undefined4)local_188;
  local_4c = (int *)local_188._4_4_;
  local_48 = (undefined4)local_180;
  local_44 = local_180._4_4_;
  FUN_001bde48(param_1,&local_178,&local_1c0,&local_60,&local_98);
  if (0 < local_170) {
    iVar5 = 0;
    do {
      if (0 < (int)local_16c) {
        iVar6 = 0;
        do {
          if (*(char *)(*(int *)param_2[0xb] * iVar5 + param_2[4] + iVar6) == '\0') {
            *(undefined1 *)(*local_14c * iVar5 + local_168 + iVar6) = 0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)local_16c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_170);
  }
  if (local_164 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_164);
      bVar1 = (bool)hasExclusiveAccess(local_164);
    } while (!bVar1);
    *local_164 = *local_164 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar13 = (int *)param_2[5];
  if (piVar13 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar5 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(param_2);
    }
  }
  iVar5 = 0;
  param_2[8] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[4] = 0;
  if ((int)param_2[1] < 1) {
    param_2[5] = 0;
    *param_2 = local_178;
LAB_001bea92:
    if (local_174 < 3) {
      param_2[1] = local_174;
      param_2[3] = local_16c;
      param_2[2] = local_170;
      piVar13 = (int *)param_2[0xb];
      *piVar13 = *local_14c;
      piVar13[1] = local_14c[1];
      goto LAB_001beaa4;
    }
  }
  else {
    puVar8 = (undefined4 *)(param_2[10] + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_2[1]);
    param_2[5] = 0;
    *param_2 = local_178;
    if ((int)param_2[1] < 3) goto LAB_001bea92;
  }
  FUN_00288510(param_2,&local_178);
LAB_001beaa4:
  param_2[4] = local_168;
  param_2[6] = local_160;
  param_2[7] = local_15c;
  param_2[8] = local_158;
  param_2[5] = local_164;
  param_2[9] = local_154;
  if (local_1ac != (void *)0x0) {
    operator_delete(local_1ac);
  }
  puVar8 = local_1bc;
  puVar12 = local_1c0;
  if (local_1c0 != local_1bc) {
    do {
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar12 = puVar12 + 3;
    } while (puVar8 != puVar12);
    puVar8 = local_1c0;
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  if (local_88._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_88._4_4_);
      iVar5 = *local_88._4_4_;
      bVar1 = (bool)hasExclusiveAccess(local_88._4_4_);
    } while (!bVar1);
    *local_88._4_4_ = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_98);
    }
  }
  iVar5 = 0;
  local_78 = 0;
  local_80 = 0;
  if (0 < local_98._4_4_) {
    puVar8 = (undefined4 *)((int)local_70 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_98._4_4_);
  }
  local_88 = 0;
  if (local_6c != &local_68) {
    FUN_0027f94c();
  }
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar5 = *local_bc;
      bVar1 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar1);
    *local_bc = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_d0);
    }
  }
  iVar5 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar8 = local_a8 + -1;
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_cc);
  }
  local_bc = (int *)0x0;
  if (local_a4 != &local_a0) {
    FUN_0027f94c();
  }
  if (local_1e0 != (void *)0x0) {
    operator_delete(local_1e0);
  }
  puVar8 = local_1e8;
  puVar12 = local_1ec;
  if (local_1ec != local_1e8) {
    do {
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar12 = puVar12 + 3;
    } while (puVar8 != puVar12);
    puVar8 = local_1ec;
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  puVar8 = local_1f4;
  puVar12 = local_1f8;
  if (local_1f8 != local_1f4) {
    do {
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar12 = puVar12 + 3;
    } while (puVar8 != puVar12);
    puVar8 = local_1f8;
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  if (local_fc != (void *)0x0) {
    operator_delete(local_fc);
  }
  if (local_108[0] != (void *)0x0) {
    operator_delete(local_108[0]);
  }
  if (local_12c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_12c);
      iVar5 = *local_12c;
      bVar1 = (bool)hasExclusiveAccess(local_12c);
    } while (!bVar1);
    *local_12c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(piVar9);
    }
  }
  iVar5 = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_148[6] = 0;
  if (0 < local_148[3]) {
    piVar9 = local_118 + -1;
    do {
      piVar9 = piVar9 + 1;
      *piVar9 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_148[3]);
  }
  local_12c = (int *)0x0;
  if (local_114 != &local_110) {
    FUN_0027f94c();
  }
  if (local_164 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_164);
      iVar5 = *local_164;
      bVar1 = (bool)hasExclusiveAccess(local_164);
    } while (!bVar1);
    *local_164 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      FUN_0028289c(&local_178);
    }
  }
  iVar5 = 0;
  local_158 = 0;
  local_15c = 0;
  local_160 = 0;
  local_168 = 0;
  if (0 < local_174) {
    piVar9 = local_150 + -1;
    do {
      piVar9 = piVar9 + 1;
      *piVar9 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_174);
  }
  local_164 = (int *)0x0;
  if (local_14c != local_148) {
    FUN_0027f94c();
  }
  return;
}

