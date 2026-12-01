// rea decompile_all
// name: FUN_0029cad4
// address: 0x29cad4
// body: available
// range: 0x29cad4-0x29d0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0029cad4(uint *param_1,int *param_2,undefined4 *param_3)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  uint local_25c;
  int local_258;
  int local_254;
  int local_250;
  int local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  uint *local_23c;
  uint *local_238;
  uint *local_234;
  undefined4 local_230;
  int *local_22c;
  int local_228;
  int local_224 [4];
  int *local_214;
  int local_210;
  int local_20c [4];
  int *local_1fc;
  int local_1f8;
  int local_1f4 [4];
  int *local_1e4;
  int local_1e0;
  int local_1dc [4];
  undefined1 auStack_1cc [16];
  uint local_1bc;
  int local_1b8;
  uint local_1ac;
  int local_1a8;
  int local_19c;
  int *local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  int *local_184;
  undefined4 *local_180;
  undefined4 local_17c [2];
  undefined1 auStack_174 [4];
  int local_170;
  int local_164;
  int *local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  int local_14c;
  undefined1 *local_148;
  undefined1 auStack_144 [8];
  uint local_13c;
  int local_138;
  int local_12c;
  int *local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_114;
  undefined4 *local_110;
  undefined4 local_10c [2];
  char *local_104;
  undefined4 local_100;
  char local_fc [100];
  char *local_98;
  uint local_94;
  char local_90 [108];
  
  (**(code **)*param_3)(&local_1ac,param_3,0xffffffff);
  if (local_19c == 0) {
    FUN_0029c588(param_1,param_2);
    goto LAB_0029ce0c;
  }
  iVar9 = ((local_1ac & 0xfff) >> 3) + 1;
  if (((local_1ac & 7) == 0) && (iVar9 == 1 || ((*param_1 & 0xfff) >> 3) + 1 == iVar9)) {
LAB_0029cb24:
    if (iVar9 == 1) goto LAB_0029cf94;
LAB_0029cb2c:
    local_25c = 0x48442211U >> ((*param_1 & 7) << 2) & 0xf;
  }
  else {
    local_258 = 0x30;
    local_22c = local_224;
    local_22c = (int *)std::__cxx11::string::_M_create((uint *)&local_22c,(uint)&local_258);
    local_224[0] = local_258;
    piVar8 = local_22c;
    piVar10 = (int *)"mask.depth() == CV_8U && (mcn == 1 || mcn == cn)";
    do {
      iVar3 = piVar10[1];
      iVar4 = piVar10[2];
      iVar6 = piVar10[3];
      *piVar8 = *piVar10;
      piVar8[1] = iVar3;
      piVar8[2] = iVar4;
      piVar8[3] = iVar6;
      bVar11 = piVar10 != (int *)0x3f0da8;
      piVar8 = piVar8 + 4;
      piVar10 = piVar10 + 4;
    } while (bVar11);
    local_228 = local_258;
    *(undefined1 *)((int)local_22c + local_258) = 0;
    builtin_strncpy(local_90,"copyTo",7);
    local_254 = 0x5f;
    local_94 = 6;
    local_214 = local_20c;
    local_98 = local_90;
    local_214 = (int *)std::__cxx11::string::_M_create((uint *)&local_214,(uint)&local_254);
    local_20c[0] = local_254;
    memcpy(local_214,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
           ,0x5f);
    local_210 = local_254;
    *(undefined1 *)((int)local_214 + local_254) = 0;
    FUN_002bfcc8(&local_104,0xffffff29,&local_22c,&local_98,&local_214,0x10f);
    FUN_002c01e0(&local_104);
    FUN_002bfaa0(&local_104);
    if (local_214 != local_20c) {
      operator_delete(local_214);
    }
    if (local_98 != local_90) {
      operator_delete(local_98);
    }
    if (local_22c == local_224) goto LAB_0029cb24;
    operator_delete(local_22c);
    if (iVar9 != 1) goto LAB_0029cb2c;
LAB_0029cf94:
    if ((int)param_1[1] < 1) {
      local_25c = 0;
    }
    else {
      local_25c = *(uint *)(param_1[0xb] + (param_1[1] + 0x3fffffff) * 4);
    }
  }
  pcVar2 = (code *)FUN_0029c390(local_25c);
  (**(code **)*param_2)(auStack_174,param_2,0xffffffff);
  iVar3 = local_164;
  if (local_160 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_160);
      iVar4 = *local_160;
      bVar11 = (bool)hasExclusiveAccess(local_160);
    } while (!bVar11);
    *local_160 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(auStack_174);
    }
  }
  iVar4 = 0;
  local_154 = 0;
  local_158 = 0;
  local_15c = 0;
  local_164 = 0;
  if (0 < local_170) {
    puVar5 = (undefined4 *)(local_14c + -4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_170);
  }
  local_160 = (int *)0x0;
  if (local_148 != auStack_144) {
    FUN_0027f94c();
  }
  (**(code **)(*param_2 + 0x48))(param_2,param_1[1],param_1[10],*param_1 & 0xfff,0xffffffff,0,0);
  (**(code **)*param_2)(&local_13c,param_2,0xffffffff);
  if (iVar3 != local_12c) {
    memset(&local_98,0,0x20);
    FUN_0029c3c0(&local_13c,&local_98);
  }
  if (2 < (int)param_1[1]) {
    local_230 = 0;
    local_23c = param_1;
    local_238 = &local_13c;
    local_234 = &local_1ac;
    FUN_0028abf0(auStack_1cc,&local_23c,&local_248,0xffffffff);
    for (uVar7 = 0; uVar7 < local_1bc; uVar7 = uVar7 + 1) {
      local_94 = 1;
      local_98 = (char *)(local_1b8 * iVar9);
      (*pcVar2)(local_248,0,local_240,0,local_244,0,&local_98,&local_25c);
      FUN_00282c00(auStack_1cc);
    }
    if (local_128 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_128);
        iVar9 = *local_128;
        bVar11 = (bool)hasExclusiveAccess(local_128);
      } while (!bVar11);
      *local_128 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 == 1) {
        FUN_0028289c(&local_13c);
      }
    }
    iVar9 = 0;
    local_11c = 0;
    local_120 = 0;
    local_124 = 0;
    if (0 < local_138) {
      puVar5 = (undefined4 *)(local_114 + -4);
      do {
        puVar5 = puVar5 + 1;
        *puVar5 = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < local_138);
    }
    local_128 = (int *)0x0;
    if (local_110 != local_10c) {
      FUN_0027f94c();
    }
    if (local_198 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_198);
        iVar9 = *local_198;
        bVar11 = (bool)hasExclusiveAccess(local_198);
      } while (!bVar11);
      *local_198 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 == 1) {
        FUN_0028289c(&local_1ac);
      }
    }
    iVar9 = 0;
    local_18c = 0;
    local_190 = 0;
    local_194 = 0;
    local_19c = 0;
    if (0 < local_1a8) {
      local_184 = local_184 + -1;
      do {
        local_184 = local_184 + 1;
        *local_184 = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < local_1a8);
    }
    local_198 = (int *)0x0;
    if (local_180 == local_17c) {
      return;
    }
    FUN_0027f94c();
    return;
  }
  if (*local_184 != *(int *)param_1[10] || local_184[1] != ((int *)param_1[10])[1]) {
    local_250 = 0x15;
    local_1fc = local_1f4;
    local_1fc = (int *)std::__cxx11::string::_M_create((uint *)&local_1fc,(uint)&local_250);
    local_1f4[0] = local_250;
    *local_1fc = 0x657a6973;
    local_1fc[1] = 0x3d202928;
    local_1fc[3] = 0x732e6b73;
    local_1fc[4] = 0x28657a69;
    *(char *)(local_1fc + 5) = ')';
    local_1fc[2] = 0x616d203d;
    local_1f8 = local_250;
    *(char *)((int)local_1fc + local_250) = '\0';
    builtin_strncpy(local_fc,"copyTo",7);
    local_24c = 0x5f;
    local_100 = 6;
    local_104 = local_fc;
    local_1e4 = local_1dc;
    local_1e4 = (int *)std::__cxx11::string::_M_create((uint *)&local_1e4,(uint)&local_24c);
    local_1dc[0] = local_24c;
    memcpy(local_1e4,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
           ,0x5f);
    local_1e0 = local_24c;
    *(undefined1 *)((int)local_1e4 + local_24c) = 0;
    FUN_002bfcc8(&local_98,0xffffff29,&local_1fc,&local_104,&local_1e4,0x11e);
    FUN_002c01e0(&local_98);
    FUN_002bfaa0(&local_98);
    if (local_1e4 != local_1dc) {
      operator_delete(local_1e4);
    }
    if (local_104 != local_fc) {
      operator_delete(local_104);
    }
    if (local_1fc != local_1f4) {
      operator_delete(local_1fc);
    }
  }
  local_94 = param_1[2];
  if (((local_13c & local_1ac & 0x4000 & *param_1) == 0) ||
     (lVar1 = (longlong)(int)param_1[3] * (longlong)(int)local_94 * (longlong)iVar9,
     local_98 = (char *)lVar1, (int)((ulonglong)lVar1 >> 0x20) != (int)local_98 >> 0x1f)) {
    local_98 = (char *)(param_1[3] * iVar9);
  }
  else {
    local_94 = 1;
  }
  (*pcVar2)(param_1[4],param_1[0xc],local_19c,local_17c[0],local_12c,local_10c[0],&local_98,
            &local_25c);
  if (local_128 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_128);
      iVar9 = *local_128;
      bVar11 = (bool)hasExclusiveAccess(local_128);
    } while (!bVar11);
    *local_128 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(&local_13c);
    }
  }
  iVar9 = 0;
  local_11c = 0;
  local_120 = 0;
  local_124 = 0;
  if (0 < local_138) {
    puVar5 = (undefined4 *)(local_114 + -4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_138);
  }
  local_128 = (int *)0x0;
  if (local_110 != local_10c) {
    FUN_0027f94c();
  }
LAB_0029ce0c:
  if (local_198 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_198);
      iVar9 = *local_198;
      bVar11 = (bool)hasExclusiveAccess(local_198);
    } while (!bVar11);
    *local_198 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(&local_1ac);
    }
  }
  iVar9 = 0;
  local_18c = 0;
  local_190 = 0;
  local_194 = 0;
  local_19c = 0;
  if (0 < local_1a8) {
    local_184 = local_184 + -1;
    do {
      local_184 = local_184 + 1;
      *local_184 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_1a8);
  }
  local_198 = (int *)0x0;
  if (local_180 != local_17c) {
    FUN_0027f94c();
  }
  return;
}

