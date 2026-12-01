// rea decompile_all
// name: FUN_002bf34c
// address: 0x2bf34c
// body: available
// range: 0x2bf34c-0x2bf75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bf34c(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 in_d3;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined1 *local_1c0 [2];
  undefined1 auStack_1b8 [16];
  undefined1 **local_1a8;
  undefined4 local_1a4;
  undefined1 *local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined1 *local_190 [2];
  undefined1 auStack_188 [16];
  uint local_178;
  int local_174;
  undefined4 local_168;
  int *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  int *local_150;
  undefined1 *local_14c;
  undefined1 auStack_148 [8];
  uint local_140;
  int local_13c;
  undefined4 local_130;
  int *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  int *local_118;
  undefined1 *local_114;
  undefined1 auStack_110 [8];
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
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
  int local_a8;
  undefined4 *local_a4;
  undefined4 auStack_a0 [2];
  undefined1 local_98 [24];
  undefined4 local_80;
  undefined4 uStack_7c;
  
  FUN_0028e1d0(&local_178,param_1,0,1,0);
  FUN_0028e1d0(&local_140,param_2,0,1,0);
  iVar6 = 0;
  local_d4 = 0;
  local_108 = 0x42ff0000;
  local_d8 = 0;
  local_fc = 0;
  local_100 = 0;
  local_104 = 0;
  iVar7 = local_150[-1];
  local_e0 = &local_100;
  local_e8 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f8 = 0;
  local_f4 = (int *)0x0;
  local_e4 = 0;
  local_dc = &local_d8;
  if (iVar7 == local_118[-1]) {
    if (iVar7 == 2) {
      if ((*local_150 == *local_118) && (local_150[1] == local_118[1])) goto LAB_002bf71e;
      goto LAB_002bf3d0;
    }
    if (0 < iVar7) {
      piVar2 = local_150;
      piVar5 = local_118;
      if (*local_118 == *local_150) {
        do {
          iVar6 = iVar6 + 1;
          if (iVar7 == iVar6) goto LAB_002bf71e;
          piVar2 = piVar2 + 1;
          piVar5 = piVar5 + 1;
        } while (*piVar2 == *piVar5);
      }
      goto LAB_002bf3d0;
    }
LAB_002bf71e:
    if ((local_178 & 0xfff) != (local_140 & 0xfff)) goto LAB_002bf3d0;
  }
  else {
LAB_002bf3d0:
    FUN_002b7300(local_1c0,"src.size == dst.size && src.type() == dst.type()");
    FUN_002b7300(&local_1a8,"cvXorS");
    FUN_002b7300(local_190,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                );
    FUN_002bfcc8(local_98,0xffffff29,local_1c0,&local_1a8,local_190,0xb3f);
    FUN_002c01e0(local_98);
    FUN_002bfaa0(local_98);
    if (local_190[0] != auStack_188) {
      operator_delete(local_190[0]);
    }
    if (local_1a8 != &local_1a0) {
      operator_delete(local_1a8);
    }
    if (local_1c0[0] != auStack_1b8) {
      operator_delete(local_1c0[0]);
    }
  }
  if (param_3 == 0) goto LAB_002bf566;
  FUN_0028e1d0(&local_d0,param_3,0,1,0);
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      bVar1 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar1);
    *local_bc = *local_bc + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar6 = *local_f4;
      bVar1 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar1);
    *local_f4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_108);
    }
  }
  puVar4 = local_a4;
  iVar6 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f8 = 0;
  if (local_104 < 1) {
LAB_002bf4dc:
    local_108 = local_d0;
    if (2 < local_cc) goto LAB_002bf6ec;
    local_104 = local_cc;
    local_fc = local_c4;
    local_100 = local_c8;
    *local_dc = *local_a4;
    local_dc[1] = puVar4[1];
  }
  else {
    puVar3 = local_e0 + -1;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_104);
    if (local_104 < 3) goto LAB_002bf4dc;
LAB_002bf6ec:
    local_108 = local_d0;
    local_f4 = (int *)0x0;
    FUN_00288510(&local_108,&local_d0);
  }
  local_f8 = local_c0;
  local_f0 = local_b8;
  local_f4 = local_bc;
  local_ec = local_b4;
  local_e8 = local_b0;
  local_e4 = local_ac;
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar6 = *local_bc;
      bVar1 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar1);
    *local_bc = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_d0);
    }
  }
  iVar6 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar4 = (undefined4 *)(local_a8 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_cc);
  }
  local_bc = (int *)0x0;
  if (local_a4 != auStack_a0) {
    FUN_0027f94c();
  }
LAB_002bf566:
  FUN_0028297c(local_1c0,&local_178);
  memset(local_98,0,0x20);
  local_1c8 = (undefined4)in_d3;
  uStack_1c4 = (undefined4)((ulonglong)in_d3 >> 0x20);
  local_80 = local_1c8;
  uStack_7c = uStack_1c4;
  local_1a4 = 0xc0020006;
  local_19c = 1;
  local_1a8 = &PTR_DAT_00465190;
  local_198 = 4;
  local_1a0 = local_98;
  FUN_002829f4(local_190,&local_140);
  FUN_0028297c(&local_d0,&local_108);
  FUN_002bcb4c(local_1c0,&local_1a8,local_190,&local_d0);
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar6 = *local_f4;
      bVar1 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar1);
    *local_f4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_108);
    }
  }
  iVar6 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f8 = 0;
  if (0 < local_104) {
    puVar4 = local_e0 + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_104);
  }
  local_f4 = (int *)0x0;
  if (local_dc != &local_d8) {
    FUN_0027f94c();
  }
  if (local_12c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_12c);
      iVar6 = *local_12c;
      bVar1 = (bool)hasExclusiveAccess(local_12c);
    } while (!bVar1);
    *local_12c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_140);
    }
  }
  iVar6 = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_130 = 0;
  if (0 < local_13c) {
    local_118 = local_118 + -1;
    do {
      local_118 = local_118 + 1;
      *local_118 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_13c);
  }
  local_12c = (int *)0x0;
  if (local_114 != auStack_110) {
    FUN_0027f94c();
  }
  if (local_164 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_164);
      iVar6 = *local_164;
      bVar1 = (bool)hasExclusiveAccess(local_164);
    } while (!bVar1);
    *local_164 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_178);
    }
  }
  iVar6 = 0;
  local_158 = 0;
  local_15c = 0;
  local_160 = 0;
  local_168 = 0;
  if (0 < local_174) {
    local_150 = local_150 + -1;
    do {
      local_150 = local_150 + 1;
      *local_150 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_174);
  }
  local_164 = (int *)0x0;
  if (local_14c != auStack_148) {
    FUN_0027f94c();
  }
  return;
}

