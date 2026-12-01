// rea decompile_all
// name: FUN_0029b314
// address: 0x29b314
// body: available
// range: 0x29b314-0x29b6a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029b314(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int local_1f0;
  int local_1ec;
  int *local_1e8;
  int local_1e4;
  int local_1e0 [4];
  int *local_1d0;
  int local_1cc;
  int local_1c8 [4];
  undefined1 *local_1b8 [2];
  undefined1 auStack_1b0 [16];
  undefined1 *local_1a0 [2];
  undefined1 auStack_198 [16];
  undefined1 *local_188 [2];
  undefined1 auStack_180 [16];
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
  int *local_144;
  int aiStack_140 [2];
  int local_138;
  int local_134;
  int *local_128;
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
  char local_8c [8];
  undefined2 uStack_84;
  undefined1 local_82;
  undefined1 local_81;
  
  (**(code **)*param_1)(&local_170,param_1,0xffffffff);
  if ((local_170 & 0xfff) != 0) {
    local_1f0 = 0x15;
    local_1e8 = local_1e0;
    local_1e8 = (int *)std::__cxx11::string::_M_create((uint *)&local_1e8,(uint)&local_1f0);
    local_1e0[0] = local_1f0;
    *local_1e8 = 0x2e637273;
    local_1e8[1] = 0x65707974;
    local_1e8[2] = 0x3d202928;
    local_1e8[4] = 0x4355385f;
    local_1e8[3] = 0x5643203d;
    *(char *)(local_1e8 + 5) = '1';
    local_1e4 = local_1f0;
    *(char *)((int)local_1e8 + local_1f0) = '\0';
    builtin_strncpy(local_8c,"findNonZ",8);
    uStack_84 = 0x7265;
    local_82 = 0x6f;
    local_81 = 0;
    local_1ec = 0x5f;
    local_90 = 0xb;
    local_1d0 = local_1c8;
    local_94 = local_8c;
    local_1d0 = (int *)std::__cxx11::string::_M_create((uint *)&local_1d0,(uint)&local_1ec);
    local_1c8[0] = local_1ec;
    memcpy(local_1d0,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
           ,0x5f);
    local_1cc = local_1ec;
    *(undefined1 *)((int)local_1d0 + local_1ec) = 0;
    FUN_002bfcc8(auStack_100,0xffffff29,&local_1e8,&local_94,&local_1d0,0xa1c);
    FUN_002c01e0(auStack_100);
    FUN_002bfaa0(auStack_100);
    if (local_1d0 != local_1c8) {
      operator_delete(local_1d0);
    }
    if (local_94 != local_8c) {
      operator_delete(local_94);
    }
    if (local_1e8 != local_1e0) {
      operator_delete(local_1e8);
    }
  }
  FUN_0028297c(&local_94,&local_170);
  iVar2 = FUN_00297fdc(&local_94);
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 0x4c))();
    if (local_15c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_15c);
        iVar2 = *local_15c;
        bVar1 = (bool)hasExclusiveAccess(local_15c);
      } while (!bVar1);
      *local_15c = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_170);
      }
    }
    local_150 = 0;
    local_154 = 0;
    local_158 = 0;
    iVar2 = local_16c;
    if (0 < local_16c) {
      iVar2 = local_148;
    }
    local_160 = 0;
    if (0 < local_16c) {
      puVar6 = (undefined4 *)(iVar2 + -4);
      iVar2 = 0;
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_16c);
    }
    local_15c = (int *)0x0;
    if (local_144 != aiStack_140) {
      FUN_0027f94c();
    }
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0x14))();
    if ((iVar3 == 0x10000) &&
       (piVar4 = (int *)(**(code **)(*param_2 + 0x3c))(param_2,0xffffffff), -1 < *piVar4 << 0x11)) {
      (**(code **)(*param_2 + 0x4c))();
    }
    (**(code **)(*param_2 + 0x44))(param_2,iVar2,1,0xc,0xffffffff,0,0);
    (**(code **)*param_2)(&local_138,param_2,0xffffffff);
    if (-1 < local_138 << 0x11) {
      FUN_00296110(local_1b8,"idx.isContinuous()");
      FUN_00296110(local_1a0,"findNonZero");
      FUN_00296110(local_188,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
                  );
      FUN_002bfcc8(&local_94,0xffffff29,local_1b8,local_1a0,local_188,0xa27);
      FUN_002c01e0(&local_94);
      FUN_002bfaa0(&local_94);
      if (local_188[0] != auStack_180) {
        operator_delete(local_188[0]);
      }
      if (local_1a0[0] != auStack_198) {
        operator_delete(local_1a0[0]);
      }
      if (local_1b8[0] != auStack_1b0) {
        operator_delete(local_1b8[0]);
      }
    }
    if ((0 < local_168) && (0 < local_164)) {
      iVar2 = 0;
      do {
        iVar3 = 0;
        pcVar5 = (char *)(*local_144 * iVar2 + local_160);
        do {
          if (*pcVar5 != '\0') {
            *local_128 = iVar3;
            local_128[1] = iVar2;
            local_128 = local_128 + 2;
          }
          iVar3 = iVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while (iVar3 != local_164);
        iVar2 = iVar2 + 1;
      } while (iVar2 != local_168);
    }
    if (local_124 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_124);
        iVar2 = *local_124;
        bVar1 = (bool)hasExclusiveAccess(local_124);
      } while (!bVar1);
      *local_124 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_138);
      }
    }
    iVar2 = 0;
    local_118 = 0;
    local_11c = 0;
    local_120 = 0;
    local_128 = (int *)0x0;
    if (0 < local_134) {
      puVar6 = (undefined4 *)(local_110 + -4);
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_134);
    }
    local_124 = (int *)0x0;
    if (local_10c != auStack_108) {
      FUN_0027f94c();
    }
    if (local_15c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_15c);
        iVar2 = *local_15c;
        bVar1 = (bool)hasExclusiveAccess(local_15c);
      } while (!bVar1);
      *local_15c = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_170);
      }
    }
    iVar2 = 0;
    local_150 = 0;
    local_154 = 0;
    local_158 = 0;
    local_160 = 0;
    if (0 < local_16c) {
      puVar6 = (undefined4 *)(local_148 + -4);
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_16c);
    }
    local_15c = (int *)0x0;
    if (local_144 != aiStack_140) {
      FUN_0027f94c();
      return;
    }
  }
  return;
}

