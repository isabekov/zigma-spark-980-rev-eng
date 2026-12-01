// rea decompile_all
// name: FUN_0028dca0
// address: 0x28dca0
// body: available
// range: 0x28dca0-0x28e16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0028dca0(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  int local_1e0;
  uint *local_1dc;
  uint local_1d8;
  uint local_1d4;
  undefined2 local_1d0;
  undefined1 local_1ce;
  char *local_1c4;
  undefined4 local_1c0;
  char local_1bc [4];
  undefined2 local_1b8;
  undefined1 local_1b6;
  undefined1 local_1b5;
  int *local_1ac;
  int local_1a8;
  int local_1a4 [4];
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  int *local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint *local_16c;
  undefined4 *local_168;
  undefined4 local_164;
  undefined4 local_160;
  uint uStack_12c;
  uint local_128 [31];
  uint uStack_ac;
  uint local_a8 [33];
  
  uVar5 = 0;
  puVar8 = param_1 + 0xc;
  param_1[10] = (uint)(param_1 + 2);
  param_1[0xb] = (uint)puVar8;
  *param_1 = 0x42ff0000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  if (param_2 == (uint *)0x0) {
    return param_1;
  }
  uVar12 = param_2[1];
  uVar3 = *param_2;
  uVar10 = param_2[4];
  param_1[6] = uVar10;
  *param_1 = uVar3 & 0xfff | 0x42ff0000;
  param_1[4] = uVar10;
  uVar3 = uVar12;
  if ((int)uVar12 < 1) {
    if (0x20 < uVar12) goto LAB_0028dfe2;
    uVar3 = 0;
LAB_0028e118:
    if (uVar12 == uVar5) goto LAB_0028dd28;
    if (puVar8 != (uint *)param_1[0xb]) {
      FUN_0027f94c();
      param_1[0xb] = (uint)puVar8;
      param_1[10] = (uint)(param_1 + 2);
    }
  }
  else {
    puVar4 = &uStack_12c;
    puVar6 = &uStack_ac;
    puVar1 = param_2;
    do {
      puVar2 = puVar1 + 2;
      uVar5 = puVar1[6];
      puVar4 = puVar4 + 1;
      *puVar4 = puVar1[5];
      puVar6 = puVar6 + 1;
      *puVar6 = uVar5;
      puVar1 = puVar2;
    } while (param_2 + uVar12 * 2 != puVar2);
    if (0x20 < (int)uVar12) {
LAB_0028dfe2:
      local_194 = 0x21;
      local_1dc = &local_1d4;
      local_1dc = (uint *)std::__cxx11::string::_M_create((uint *)&local_1dc,(uint)&local_194);
      local_1d4 = local_194;
      puVar4 = local_1dc;
      puVar6 = (uint *)"0 <= _dims && _dims <= CV_MAX_DIM";
      do {
        puVar1 = puVar4 + 4;
        uVar5 = puVar6[1];
        uVar10 = puVar6[2];
        uVar7 = puVar6[3];
        bVar14 = puVar6 != (uint *)0x3efc2c;
        *puVar4 = *puVar6;
        puVar4[1] = uVar5;
        puVar4[2] = uVar10;
        puVar4[3] = uVar7;
        puVar4 = puVar1;
        puVar6 = puVar6 + 4;
      } while (bVar14);
      *(char *)puVar1 = 'M';
      local_1d8 = local_194;
      *(char *)((int)local_1dc + local_194) = '\0';
      builtin_strncpy(local_1bc,"setS",4);
      local_1b8 = 0x7a69;
      local_1b6 = 0x65;
      local_1c0 = 7;
      local_1b5 = 0;
      local_1e0 = 0x61;
      local_1c4 = local_1bc;
      local_1ac = local_1a4;
      local_1ac = (int *)std::__cxx11::string::_M_create((uint *)&local_1ac,(uint)&local_1e0);
      local_1a4[0] = local_1e0;
      memcpy(local_1ac,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
             ,0x61);
      local_1a8 = local_1e0;
      *(undefined1 *)((int)local_1ac + local_1e0) = 0;
      FUN_002bfcc8(&local_194,0xffffff29,&local_1dc,&local_1c4,&local_1ac,0x59);
      FUN_002c01e0(&local_194);
      FUN_002bfaa0(&local_194);
      if (local_1ac != local_1a4) {
        operator_delete(local_1ac);
      }
      if (local_1c4 != local_1bc) {
        operator_delete(local_1c4);
      }
      if (local_1dc != &local_1d4) {
        operator_delete(local_1dc);
      }
      uVar5 = param_1[1];
      goto LAB_0028e118;
    }
  }
  if (2 < (int)uVar12) {
    uVar5 = FUN_0027f95c(uVar3 * 8 + 4);
    puVar8 = (uint *)(uVar5 + uVar3 * 4);
    param_1[0xb] = uVar5;
    param_1[10] = (uint)(puVar8 + 1);
    *puVar8 = uVar12;
    param_1[3] = 0xffffffff;
    param_1[2] = 0xffffffff;
  }
LAB_0028dd28:
  iVar13 = uVar12 - 1;
  param_1[1] = uVar12;
  uVar5 = ((*param_1 & 0xfff) >> 3) + 1 << (0xba50U >> ((*param_1 & 7) << 1) & 3);
  if (-1 < iVar13) {
    iVar11 = uVar12 * 4;
    puVar8 = local_128 + uVar12;
    iVar9 = iVar13;
    do {
      iVar11 = iVar11 + -4;
      puVar8 = puVar8 + -1;
      uVar3 = *puVar8;
      if ((int)uVar3 < 0) {
        local_1d4 = 0x3d3e2073;
        local_1d0 = 0x3020;
        local_1e0 = 0x61;
        builtin_strncpy(local_1bc,"setS",4);
        local_1b8 = 0x7a69;
        local_1b6 = 0x65;
        local_1c0 = 7;
        local_1b5 = 0;
        local_1d8 = 6;
        local_1ce = 0;
        local_1dc = &local_1d4;
        local_1c4 = local_1bc;
        local_1ac = local_1a4;
        local_1ac = (int *)std::__cxx11::string::_M_create((uint *)&local_1ac,(uint)&local_1e0);
        local_1a4[0] = local_1e0;
        memcpy(local_1ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
               ,0x61);
        local_1a8 = local_1e0;
        *(undefined1 *)((int)local_1ac + local_1e0) = 0;
        FUN_002bfcc8(&local_194,0xffffff29,&local_1dc,&local_1c4,&local_1ac,0x74);
        FUN_002c01e0(&local_194);
        FUN_002bfaa0(&local_194);
        if (local_1ac != local_1a4) {
          operator_delete(local_1ac);
        }
        if (local_1c4 != local_1bc) {
          operator_delete(local_1c4);
        }
        if (local_1dc != &local_1d4) {
          operator_delete(local_1dc);
        }
      }
      uVar10 = param_1[10];
      uVar7 = param_1[0xb];
      *(uint *)(uVar10 + iVar11) = uVar3;
      if (iVar9 < iVar13) {
        uVar10 = local_a8[iVar9];
      }
      if (iVar13 <= iVar9) {
        uVar10 = uVar5;
      }
      *(uint *)(uVar7 + iVar11) = uVar10;
      bVar14 = iVar9 != 0;
      iVar9 = iVar9 + -1;
    } while (bVar14);
  }
  if (uVar12 == 1) {
    param_1[1] = 2;
    param_1[3] = 1;
    *(uint *)(param_1[0xb] + 4) = uVar5;
  }
  FUN_00282630(param_1);
  if (param_3 != 0) {
    local_18c = param_1[2];
    local_194 = *param_1;
    local_188 = param_1[3];
    local_17c = param_1[6];
    local_184 = param_1[4];
    local_178 = param_1[7];
    local_180 = (int *)param_1[5];
    local_170 = param_1[9];
    local_174 = param_1[8];
    local_190 = param_1[1];
    local_16c = &local_18c;
    local_160 = 0;
    local_164 = 0;
    uVar5 = local_190;
    if (local_180 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_180);
        bVar14 = (bool)hasExclusiveAccess(local_180);
      } while (!bVar14);
      *local_180 = *local_180 + 1;
      DataMemoryBarrier(0x1b);
      uVar5 = param_1[1];
    }
    local_168 = &local_164;
    if ((int)uVar5 < 3) {
      local_164 = *(undefined4 *)param_1[0xb];
      local_160 = ((undefined4 *)param_1[0xb])[1];
    }
    else {
      local_190 = 0;
      FUN_00288510(&local_194,param_1);
    }
    FUN_002829f4(&local_1ac,param_1);
    FUN_0029c588(&local_194,&local_1ac);
    if (local_180 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_180);
        iVar13 = *local_180;
        bVar14 = (bool)hasExclusiveAccess(local_180);
      } while (!bVar14);
      *local_180 = iVar13 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar13 == 1) {
        FUN_0028289c(&local_194);
      }
    }
    iVar13 = 0;
    local_174 = 0;
    local_178 = 0;
    local_17c = 0;
    local_184 = 0;
    if (0 < (int)local_190) {
      puVar8 = local_16c + -1;
      do {
        puVar8 = puVar8 + 1;
        *puVar8 = 0;
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)local_190);
    }
    local_180 = (int *)0x0;
    if (local_168 != &local_164) {
      FUN_0027f94c();
    }
  }
  return param_1;
}

