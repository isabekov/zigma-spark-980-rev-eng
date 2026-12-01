// rea decompile_all
// name: FUN_0017af60
// address: 0x17af60
// body: available
// range: 0x17af60-0x17b2cb inclusive
// range: 0x17b2d8-0x17b5cf inclusive
// range: 0x17b5dc-0x17bc7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0017af60(int param_1)

{
  double dVar1;
  double dVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 ***pppuVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 *local_210;
  undefined4 *local_20c;
  undefined4 local_208;
  void *local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  int *local_1f8;
  int *local_1f4;
  int *local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  int local_1e4;
  int local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined **local_1c8;
  int local_1c4;
  undefined4 **local_1c0;
  undefined4 local_1bc;
  int local_1b8;
  int *local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 ***local_1a0;
  int *local_19c;
  int local_198 [7];
  int *local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  int *local_168;
  int *local_164;
  int local_160;
  undefined4 local_15c;
  undefined **local_158;
  undefined1 *local_154;
  undefined4 **local_150;
  undefined1 *local_14c;
  int local_148;
  int *local_144;
  undefined4 local_140;
  undefined1 *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 ***local_130;
  int *local_12c;
  int local_128;
  undefined4 local_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined8 *local_f8;
  int *local_f4;
  int local_f0;
  undefined1 *local_ec;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [4];
  int local_dc;
  undefined4 local_d0;
  int *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_b8;
  undefined1 *local_b4;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_98;
  int *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_80;
  undefined1 *local_7c;
  undefined1 auStack_78 [60];
  
  iVar7 = *(int *)(param_1 + 8);
  if (0 < iVar7) {
    iVar14 = 0;
    iVar13 = *(int *)(param_1 + 0xc);
    do {
      if (0 < iVar13) {
        iVar7 = 0;
        do {
          iVar13 = **(int **)(param_1 + 0x2c) * iVar14 + iVar7;
          iVar7 = iVar7 + 1;
          uVar5 = 0xff;
          if (*(byte *)(*(int *)(param_1 + 0x10) + iVar13) < 0xb5) {
            uVar5 = 0;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar13) = uVar5;
          iVar13 = *(int *)(param_1 + 0xc);
        } while (iVar7 < iVar13);
        iVar7 = *(int *)(param_1 + 8);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar7);
  }
  piVar11 = local_198 + 2;
  FUN_0028297c(&local_1dc,param_1);
  FUN_002829f4(&local_1c8,param_1);
  local_ec = (undefined1 *)0x0;
  local_f0 = 0;
  local_118 = 0;
  local_120 = 0x42ff0000;
  local_100 = 0;
  local_108 = 0;
  local_110 = 0;
  local_fc = 0;
  local_f8 = &local_118;
  local_f4 = &local_f0;
  FUN_0028297c(piVar11,&local_120);
  local_1ec = 0xffffffff;
  local_1e8 = 0xffffffff;
  memset(&local_158,0,0x20);
  local_158 = (undefined **)0xffffffff;
  local_154 = &DAT_7fefffff;
  local_150 = (undefined4 **)0xffffffff;
  local_14c = &DAT_7fefffff;
  local_148 = 0xffffffff;
  local_144 = (int *)&DAT_7fefffff;
  local_140 = 0xffffffff;
  local_13c = &DAT_7fefffff;
  FUN_0036aff4(&local_1dc,&local_1c8,piVar11,&local_1ec,1,0,&local_158);
  if (local_110._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_110._4_4_);
      iVar7 = *local_110._4_4_;
      bVar21 = (bool)hasExclusiveAccess(local_110._4_4_);
    } while (!bVar21);
    *local_110._4_4_ = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_120);
    }
  }
  iVar7 = 0;
  local_100 = 0;
  local_108 = 0;
  if (0 < local_120._4_4_) {
    puVar8 = (undefined4 *)((int)local_f8 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_120._4_4_);
  }
  local_110 = 0;
  if (local_f4 != &local_f0) {
    FUN_0027f94c();
  }
  FUN_0028297c(&local_1dc,param_1);
  FUN_002829f4(&local_1c8,param_1);
  local_ec = (undefined1 *)0x0;
  local_f0 = 0;
  local_118 = 0;
  local_120 = 0x42ff0000;
  local_100 = 0;
  local_108 = 0;
  local_110 = 0;
  local_fc = 0;
  local_f8 = &local_118;
  local_f4 = &local_f0;
  FUN_0028297c(piVar11,&local_120);
  local_1ec = 0xffffffff;
  local_1e8 = 0xffffffff;
  memset(&local_158,0,0x20);
  local_158 = (undefined **)0xffffffff;
  local_154 = &DAT_7fefffff;
  local_150 = (undefined4 **)0xffffffff;
  local_14c = &DAT_7fefffff;
  local_148 = 0xffffffff;
  local_144 = (int *)&DAT_7fefffff;
  local_140 = 0xffffffff;
  local_13c = &DAT_7fefffff;
  FUN_0036b028(&local_1dc,&local_1c8,piVar11,&local_1ec,1,0,&local_158);
  if (local_110._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_110._4_4_);
      iVar7 = *local_110._4_4_;
      bVar21 = (bool)hasExclusiveAccess(local_110._4_4_);
    } while (!bVar21);
    *local_110._4_4_ = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_120);
    }
  }
  iVar7 = 0;
  local_100 = 0;
  local_108 = 0;
  if (0 < local_120._4_4_) {
    puVar8 = (undefined4 *)((int)local_f8 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_120._4_4_);
  }
  local_110 = 0;
  if (local_f4 != &local_f0) {
    FUN_0027f94c();
  }
  local_1c8 = (undefined **)0x42ff0000;
  local_1a0 = &local_1c0;
  local_198[1] = 0;
  local_198[0] = 0;
  local_1bc = 0;
  local_1c0 = (undefined4 **)0x0;
  local_1c4 = 0;
  local_1a8 = 0;
  local_1ac = 0;
  local_1b0 = 0;
  local_1b8 = 0;
  local_1b4 = (int *)0x0;
  local_1a4 = 0;
  local_19c = local_198;
  FUN_002829f4(&local_120,&local_1c8);
  FUN_0029c588(param_1,&local_120);
  local_210 = (undefined4 *)0x0;
  local_20c = (undefined4 *)0x0;
  local_208 = 0;
  local_204 = (void *)0x0;
  local_200 = 0;
  local_1fc = 0;
  FUN_002829f4(piVar11,&local_1c8);
  local_14c = (undefined1 *)0x0;
  local_154 = (undefined1 *)0x8004000c;
  local_148 = 0;
  local_158 = (undefined **)&DAT_004651c8;
  local_1dc = 0;
  local_1d8 = 0;
  local_110 = local_110 & 0xffffffff00000000;
  local_118 = ZEXT48(&local_204);
  local_120 = 0x8003001c004651c8;
  local_150 = &local_210;
  FUN_0035aa14(piVar11,&local_158,&local_120,0,2,&local_1dc);
  if (local_1b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1b4);
      iVar7 = *local_1b4;
      bVar21 = (bool)hasExclusiveAccess(local_1b4);
    } while (!bVar21);
    *local_1b4 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_1c8);
    }
  }
  iVar7 = 0;
  local_1a8 = 0;
  local_1ac = 0;
  local_1b0 = 0;
  local_1b8 = 0;
  if (0 < local_1c4) {
    pppuVar12 = local_1a0 + -1;
    do {
      pppuVar12 = pppuVar12 + 1;
      *pppuVar12 = (undefined4 **)0x0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_1c4);
  }
  local_1b4 = (int *)0x0;
  iVar7 = ((int)local_20c - (int)local_210 >> 2) * -0x55555555;
  if (iVar7 < 2) {
    if (0 < iVar7) {
      iVar13 = 0;
      goto LAB_0017b334;
    }
  }
  else {
    iVar13 = 0;
    iVar14 = 1;
    do {
      local_14c = (undefined1 *)0x0;
      local_150 = (undefined4 **)(local_210 + iVar13 * 3);
      local_148 = 0;
      local_154 = (undefined1 *)0x8003000c;
      local_158 = &PTR_DAT_00465190;
      dVar1 = (double)FUN_0035c1c8(&local_158,0);
      local_120 = 0x8003000c00465190;
      local_110 = local_110 & 0xffffffff00000000;
      local_118 = ZEXT48(local_210 + iVar14 * 3);
      dVar2 = (double)FUN_0035c1c8(&local_120,0);
      if (dVar1 < dVar2) {
        iVar13 = iVar14;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != iVar7);
LAB_0017b334:
    iVar14 = 0;
    do {
      if (iVar14 != iVar13) {
        FUN_002829f4(piVar11,param_1);
        local_14c = (undefined1 *)0x0;
        local_148 = 0;
        local_158 = &PTR_DAT_00465190;
        local_154 = (undefined1 *)0x8004000c;
        local_120 = 0;
        local_118 = 0;
        local_110 = 0;
        local_108 = 0;
        local_150 = &local_210;
        uVar4 = FUN_00282bf4();
        local_1dc = 0;
        local_1d8 = 0;
        FUN_0035b1b0(piVar11,&local_158,iVar14,&local_120,0xffffffff,8,uVar4,0x7fffffff,&local_1dc);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != iVar7);
  }
  FUN_002a23dc(&local_120,param_1);
  local_168 = local_198 + 4;
  local_198[2] = 0x42ff0000;
  local_15c = 0;
  local_160 = 0;
  local_198[5] = 0;
  local_198[4] = 0;
  local_198[3] = 0;
  local_170 = 0;
  local_174 = 0;
  local_178 = 0;
  local_198[6] = 0;
  local_17c = (int *)0x0;
  local_16c = 0;
  local_164 = &local_160;
  (**(code **)((int)*(undefined **)local_120 + 0xc))
            ((undefined **)local_120,&local_120,piVar11,0xffffffff);
  if (local_94 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_94);
      iVar7 = *local_94;
      bVar21 = (bool)hasExclusiveAccess(local_94);
    } while (!bVar21);
    *local_94 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(auStack_a8);
    }
  }
  iVar7 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_98 = 0;
  if (0 < local_a4) {
    puVar8 = (undefined4 *)(local_80 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_a4);
  }
  local_94 = (int *)0x0;
  if (local_7c != auStack_78) {
    FUN_0027f94c();
  }
  if (local_cc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_cc);
      iVar7 = *local_cc;
      bVar21 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar21);
    *local_cc = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(auStack_e0);
    }
  }
  iVar7 = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_d0 = 0;
  if (0 < local_dc) {
    puVar8 = (undefined4 *)(local_b8 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_dc);
  }
  local_cc = (int *)0x0;
  if (local_b4 != auStack_b0) {
    FUN_0027f94c();
  }
  if (local_108._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_108._4_4_);
      iVar7 = *local_108._4_4_;
      bVar21 = (bool)hasExclusiveAccess(local_108._4_4_);
    } while (!bVar21);
    *local_108._4_4_ = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_118);
    }
  }
  iVar7 = 0;
  local_f8 = (undefined8 *)0x0;
  local_fc = 0;
  local_100 = 0;
  if (0 < local_118._4_4_) {
    puVar8 = (undefined4 *)(local_f0 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_118._4_4_);
  }
  local_108 = 0;
  if (local_ec != auStack_e8) {
    FUN_0027f94c();
  }
  local_158 = (undefined **)0x42ff0000;
  local_130 = &local_150;
  local_124 = 0;
  local_128 = 0;
  local_14c = (undefined1 *)0x0;
  local_150 = (undefined4 **)0x0;
  local_154 = (undefined1 *)0x0;
  local_138 = 0;
  local_13c = (undefined1 *)0x0;
  local_140 = 0;
  local_148 = 0;
  local_144 = (int *)0x0;
  local_134 = 0;
  local_12c = &local_128;
  FUN_002829f4(&local_120,&local_158);
  FUN_0029c588(piVar11,&local_120);
  if (local_144 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_144);
      bVar21 = (bool)hasExclusiveAccess(local_144);
    } while (!bVar21);
    *local_144 = *local_144 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_1b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1b4);
      iVar7 = *local_1b4;
      bVar21 = (bool)hasExclusiveAccess(local_1b4);
    } while (!bVar21);
    *local_1b4 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_1c8);
    }
  }
  iVar7 = 0;
  local_1a8 = 0;
  local_1ac = 0;
  local_1b0 = 0;
  local_1b8 = 0;
  if (local_1c4 < 1) {
LAB_0017b5c6:
    local_1c8 = local_158;
    if ((int)local_154 < 3) {
      local_1c4 = (int)local_154;
      local_1c0 = local_150;
      local_1bc = local_14c;
      *local_19c = *local_12c;
      local_19c[1] = local_12c[1];
      goto LAB_0017b5e4;
    }
  }
  else {
    pppuVar12 = local_1a0 + -1;
    do {
      pppuVar12 = pppuVar12 + 1;
      *pppuVar12 = (undefined4 **)0x0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_1c4);
    if (local_1c4 < 3) goto LAB_0017b5c6;
  }
  local_1b4 = (int *)0x0;
  local_1c8 = local_158;
  FUN_00288510(&local_1c8,&local_158);
LAB_0017b5e4:
  local_1b8 = local_148;
  local_1b0 = local_140;
  local_1b4 = local_144;
  local_1ac = local_13c;
  local_1a8 = local_138;
  local_1a4 = local_134;
  if (local_144 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_144);
      iVar7 = *local_144;
      bVar21 = (bool)hasExclusiveAccess(local_144);
    } while (!bVar21);
    *local_144 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_158);
    }
  }
  iVar7 = 0;
  local_138 = 0;
  local_13c = (undefined1 *)0x0;
  local_140 = 0;
  local_148 = 0;
  if (0 < (int)local_154) {
    pppuVar12 = local_130 + -1;
    do {
      pppuVar12 = pppuVar12 + 1;
      *pppuVar12 = (undefined4 **)0x0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)local_154);
  }
  local_144 = (int *)0x0;
  if (local_12c != &local_128) {
    FUN_0027f94c();
  }
  local_1f8 = (int *)0x0;
  local_1f4 = (int *)0x0;
  local_1f0 = (int *)0x0;
  local_120 = 0;
  FUN_0012e7c0(&local_1f8,&local_120);
  piVar9 = local_1f4;
  do {
    if (local_1f8 == piVar9) {
      if (local_17c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_17c);
          iVar7 = *local_17c;
          bVar21 = (bool)hasExclusiveAccess(local_17c);
        } while (!bVar21);
        *local_17c = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          FUN_0028289c(piVar11);
        }
      }
      puVar15 = local_20c;
      puVar8 = local_210;
      iVar7 = 0;
      local_170 = 0;
      local_174 = 0;
      local_178 = 0;
      local_198[6] = 0;
      if (0 < local_198[3]) {
        piVar9 = local_168 + -1;
        do {
          piVar9 = piVar9 + 1;
          *piVar9 = 0;
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_198[3]);
      }
      local_17c = (int *)0x0;
      local_210 = (undefined4 *)0x0;
      bVar21 = puVar8 != local_20c;
      local_20c = (undefined4 *)0x0;
      local_208 = 0;
      if (bVar21) {
        puVar18 = puVar8;
        do {
          if ((void *)*puVar18 != (void *)0x0) {
            operator_delete((void *)*puVar18);
          }
          puVar18 = puVar18 + 3;
        } while (puVar15 != puVar18);
      }
      if (puVar8 != (undefined4 *)0x0) {
        operator_delete(puVar8);
      }
      pvVar3 = local_204;
      local_200 = 0;
      local_204 = (void *)0x0;
      local_1fc = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      FUN_002829f4(&local_1dc,&local_1c8);
      local_158 = (undefined **)&DAT_004651c8;
      local_120 = 0x8003001c004651c8;
      local_154 = (undefined1 *)0x8004000c;
      local_14c = (undefined1 *)0x0;
      local_148 = 0;
      local_1ec = 0;
      local_1e8 = 0;
      local_118 = ZEXT48(&local_204);
      local_110 = local_110 & 0xffffffff00000000;
      local_150 = &local_210;
      FUN_0035aa14(&local_1dc,&local_158,&local_120,0,2,&local_1ec);
      if (local_1b4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1b4);
          iVar7 = *local_1b4;
          bVar21 = (bool)hasExclusiveAccess(local_1b4);
        } while (!bVar21);
        *local_1b4 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          FUN_0028289c(&local_1c8);
        }
      }
      iVar7 = 0;
      local_1a8 = 0;
      local_1ac = 0;
      local_1b0 = 0;
      local_1b8 = 0;
      if (0 < local_1c4) {
        pppuVar12 = local_1a0 + -1;
        do {
          pppuVar12 = pppuVar12 + 1;
          *pppuVar12 = (undefined4 **)0x0;
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_1c4);
      }
      local_1b4 = (int *)0x0;
      iVar7 = ((int)local_20c - (int)local_210 >> 2) * -0x55555555;
      if (0 < iVar7) {
        iVar13 = 0;
        while( true ) {
          local_120._4_4_ = 0x8003000c;
          local_110 = local_110 & 0xffffffff00000000;
          local_118 = ZEXT48(local_210 + iVar13 * 3);
          local_120._0_4_ = &PTR_DAT_00465190;
          dVar1 = (double)FUN_0035c1c8(&local_120,0);
          if ((float)dVar1 < 20.0) {
            FUN_002829f4(&local_1dc,param_1);
            local_14c = (undefined1 *)0x0;
            local_148 = 0;
            local_154 = (undefined1 *)0x8004000c;
            local_118 = 0;
            local_110 = 0;
            local_108 = 0;
            local_120 = 0x406fe00000000000;
            local_158 = &PTR_DAT_00465190;
            local_150 = &local_210;
            uVar4 = FUN_00282bf4();
            local_1ec = 0;
            local_1e8 = 0;
            FUN_0035b1b0(&local_1dc,&local_158,iVar13,&local_120,0xffffffff,8,uVar4,0x7fffffff,
                         &local_1ec);
          }
          else {
            local_120 = 0x8003000c00465190;
            local_118 = ZEXT48(local_210 + iVar13 * 3);
            local_110 = local_110 & 0xffffffff00000000;
            FUN_0035bfc0(&local_1ec,&local_120);
            if ((local_1e4 < 0x1e) && (local_1e0 < 0x1e)) {
              FUN_002829f4(&local_1dc,param_1);
              local_14c = (undefined1 *)0x0;
              local_148 = 0;
              local_154 = (undefined1 *)0x8004000c;
              local_118 = 0;
              local_110 = 0;
              local_108 = 0;
              local_120 = 0x406fe00000000000;
              local_158 = &PTR_DAT_00465190;
              local_150 = &local_210;
              uVar4 = FUN_00282bf4();
              local_218 = 0;
              local_214 = 0;
              FUN_0035b1b0(&local_1dc,&local_158,iVar13,&local_120,0xffffffff,8,uVar4,0x7fffffff,
                           &local_218);
            }
          }
          if (iVar13 + 1 == iVar7) break;
          iVar13 = iVar13 + 1;
        }
      }
      if (local_1f8 != (int *)0x0) {
        operator_delete(local_1f8);
      }
      if (local_17c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_17c);
          iVar7 = *local_17c;
          bVar21 = (bool)hasExclusiveAccess(local_17c);
        } while (!bVar21);
        *local_17c = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          FUN_0028289c(piVar11);
        }
      }
      iVar7 = 0;
      local_170 = 0;
      local_174 = 0;
      local_178 = 0;
      local_198[6] = 0;
      if (0 < local_198[3]) {
        piVar11 = local_168 + -1;
        do {
          piVar11 = piVar11 + 1;
          *piVar11 = 0;
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_198[3]);
      }
      local_17c = (int *)0x0;
      if (local_164 != &local_160) {
        FUN_0027f94c();
      }
      if (local_204 != (void *)0x0) {
        operator_delete(local_204);
      }
      puVar8 = local_20c;
      puVar15 = local_210;
      if (local_210 != local_20c) {
        do {
          if ((void *)*puVar15 != (void *)0x0) {
            operator_delete((void *)*puVar15);
          }
          puVar15 = puVar15 + 3;
        } while (puVar8 != puVar15);
        puVar8 = local_210;
      }
      if (puVar8 != (undefined4 *)0x0) {
        operator_delete(puVar8);
      }
      if (local_1b4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1b4);
          iVar7 = *local_1b4;
          bVar21 = (bool)hasExclusiveAccess(local_1b4);
        } while (!bVar21);
        *local_1b4 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          FUN_0028289c(&local_1c8);
        }
      }
      iVar7 = 0;
      local_1a8 = 0;
      local_1ac = 0;
      local_1b0 = 0;
      local_1b8 = 0;
      if (0 < local_1c4) {
        pppuVar12 = local_1a0 + -1;
        do {
          pppuVar12 = pppuVar12 + 1;
          *pppuVar12 = (undefined4 **)0x0;
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_1c4);
      }
      local_1b4 = (int *)0x0;
      if (local_19c != local_198) {
        FUN_0027f94c();
      }
      return;
    }
    piVar10 = piVar9 + -2;
    iVar17 = piVar9[-1];
    iVar16 = 0;
    iVar19 = piVar9[-2];
    iVar13 = iVar17 + -1;
    iVar14 = iVar19 + 1;
    iVar6 = iVar19 + -1;
    *(undefined1 *)(local_1b8 + iVar19 + *local_19c * iVar17) = 0;
    iVar7 = iVar13;
    local_1f4 = piVar10;
    if (iVar13 < 0) goto LAB_0017b7a8;
LAB_0017b6c4:
    bVar21 = iVar6 == 0;
    if (-1 < iVar6) {
      bVar21 = local_198[4] == iVar7;
    }
    if (((!bVar21 && (-1 < iVar6 && iVar7 <= local_198[4])) && (iVar6 < local_198[5])) &&
       (*(char *)(*local_164 * iVar7 + local_198[6] + iVar6) != '\0' &&
        *(char *)(*local_19c * iVar7 + local_1b8 + iVar6) != '\0')) {
      local_120 = CONCAT44(iVar7,iVar6);
      if (local_1f0 == piVar10) {
        FUN_0012e7c0(&local_1f8,&local_120);
        piVar10 = local_1f4;
      }
      else {
        if (piVar10 != (int *)0x0) {
          *piVar10 = iVar6;
          piVar10[1] = iVar7;
        }
        local_1f4 = piVar10 + 2;
        piVar10 = local_1f4;
      }
    }
    if (iVar16 == 1) goto LAB_0017b7ac;
    bVar21 = iVar7 < local_198[4];
    bVar20 = -1 < iVar19 && bVar21;
    if (-1 < iVar19 && bVar21) {
      if ((iVar19 < local_198[5]) &&
         (*(char *)(*local_164 * iVar7 + local_198[6] + iVar19) != '\0' &&
          *(char *)(*local_19c * iVar7 + local_1b8 + iVar19) != '\0')) {
        local_120 = CONCAT44(iVar7,iVar19);
        if (local_1f0 == piVar10) {
          FUN_0012e7c0(&local_1f8,&local_120);
          piVar10 = local_1f4;
          bVar20 = iVar7 < local_198[4];
        }
        else {
          if (piVar10 != (int *)0x0) {
            *piVar10 = iVar19;
            piVar10[1] = iVar7;
          }
          local_1f4 = piVar10 + 2;
          piVar10 = local_1f4;
          bVar20 = true;
        }
      }
    }
    else {
      bVar20 = bVar21;
    }
    if (!(bool)(bVar20 & -1 < iVar14)) goto LAB_0017b79a;
LAB_0017b768:
    if ((iVar14 < local_198[5]) &&
       (*(char *)(*local_164 * iVar7 + local_198[6] + iVar14) != '\0' &&
        *(char *)(*local_19c * iVar7 + local_1b8 + iVar14) != '\0')) {
      local_120 = CONCAT44(iVar7,iVar14);
      if (local_1f0 == piVar10) {
        FUN_0012e7c0(&local_1f8,&local_120);
        piVar10 = local_1f4;
      }
      else {
        if (piVar10 != (int *)0x0) {
          *piVar10 = iVar14;
          piVar10[1] = iVar7;
        }
        local_1f4 = piVar10 + 2;
        piVar10 = local_1f4;
      }
    }
LAB_0017b79a:
    while (piVar9 = piVar10, iVar16 != 2) {
      while( true ) {
        iVar16 = iVar16 + 1;
        iVar7 = iVar13 + iVar16;
        if (-1 < iVar7) goto LAB_0017b6c4;
LAB_0017b7a8:
        if (iVar16 != 1) break;
LAB_0017b7ac:
        if ((-1 < iVar17) && (iVar7 < local_198[4] && -1 < iVar14)) goto LAB_0017b768;
      }
    }
  } while( true );
}

