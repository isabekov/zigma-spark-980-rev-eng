// rea decompile_all
// name: FUN_002d51ec
// address: 0x2d51ec
// body: available
// range: 0x2d51ec-0x2d55cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_002d51ec(uint *param_1)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  int local_1d0;
  char **local_1cc;
  char *local_1c8;
  char *local_1c4 [4];
  char *local_1b4;
  undefined4 local_1b0;
  char local_1ac [16];
  int *local_19c;
  int local_198;
  int local_194 [4];
  uint *local_184;
  uint local_180;
  uint local_17c [2];
  undefined4 local_174;
  int *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int local_15c;
  undefined1 *local_158;
  undefined1 auStack_154 [8];
  char *local_14c;
  int local_148;
  char local_144 [8];
  int local_13c;
  int *local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  int local_124;
  undefined1 *local_120;
  undefined1 auStack_11c [8];
  int **local_114;
  int *local_110;
  int *local_10c [24];
  uint uStack_ac;
  uint local_a8 [33];
  
  if ((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42430000)) {
    local_a8[0] = 0x12;
    local_184 = local_17c;
    local_184 = (uint *)std::__cxx11::string::_M_create((uint *)&local_184,(uint)local_a8);
    local_17c[0] = local_a8[0];
    *local_184 = 0x20646142;
    local_184[1] = 0x614d7643;
    *(undefined2 *)(local_184 + 4) = 0x7265;
    local_184[2] = 0x20444e74;
    local_184[3] = 0x64616568;
    local_180 = local_a8[0];
    *(char *)((int)local_184 + local_a8[0]) = '\0';
    builtin_strncpy(local_144,"cvCloneM",8);
    local_13c._0_1_ = 'a';
    local_13c._1_1_ = 't';
    local_13c._2_1_ = 'N';
    local_13c._3_1_ = 'D';
    local_138 = (int *)((uint)local_138 & 0xffffff00);
    local_148 = 0xc;
    local_19c = (int *)0x60;
    local_114 = local_10c;
    local_14c = local_144;
    local_114 = (int **)std::__cxx11::string::_M_create((uint *)&local_114,(uint)&local_19c);
    local_10c[0] = local_19c;
    memcpy(local_114,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
           ,0x60);
    local_110 = local_19c;
    *(undefined1 *)((int)local_114 + (int)local_19c) = 0;
    FUN_002bfcc8(local_a8,0xfffffffb,&local_184,&local_14c,&local_114,0x127);
    FUN_002c01e0(local_a8);
    FUN_002bfaa0(local_a8);
    if (local_114 != local_10c) {
      operator_delete(local_114);
    }
    if (local_14c != local_144) {
      operator_delete(local_14c);
    }
    if (local_184 != local_17c) {
      operator_delete(local_184);
    }
  }
  uVar3 = param_1[1];
  if (0x20 < (int)uVar3) {
    FUN_002d31f4(&local_184,"src->dims <= CV_MAX_DIM");
    FUN_002d31f4(&local_14c,"cvCloneMatND");
    FUN_002d31f4(&local_114,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_a8,0xffffff29,&local_184,&local_14c,&local_114,0x129);
    FUN_002c01e0(local_a8);
    FUN_002bfaa0(local_a8);
    if (local_114 != local_10c) {
      operator_delete(local_114);
    }
    if (local_14c != local_144) {
      operator_delete(local_14c);
    }
    if (local_184 != local_17c) {
      operator_delete(local_184);
    }
    uVar3 = param_1[1];
  }
  puVar5 = &uStack_ac;
  if (0 < (int)uVar3) {
    puVar7 = param_1;
    do {
      puVar1 = puVar7 + 5;
      puVar7 = puVar7 + 2;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar1;
    } while (param_1 + uVar3 * 2 != puVar7);
  }
  iVar4 = FUN_002d3fdc(uVar3,local_a8,*param_1);
  if (param_1[4] != 0) {
    FUN_002d4c1c();
    FUN_0028dca0(&local_184,param_1,0);
    FUN_0028dca0(&local_14c,iVar4,0);
    iVar8 = *(int *)(iVar4 + 0x10);
    FUN_002829f4(&local_114,&local_14c);
    FUN_0029c588(&local_184,&local_114);
    if (iVar8 != local_13c) {
      local_1b4 = (char *)0x12;
      local_1cc = local_1c4;
      local_1cc = (char **)std::__cxx11::string::_M_create((uint *)&local_1cc,(uint)&local_1b4);
      local_1c4[0] = local_1b4;
      local_1cc[2] = (char *)0x3d3d2061;
      *local_1cc = (char *)0x7473645f;
      local_1cc[1] = (char *)0x7461642e;
      *(undefined2 *)(local_1cc + 4) = 0x3061;
      local_1cc[3] = (char *)0x74616420;
      local_1c8 = local_1b4;
      *(char *)((int)local_1cc + (int)local_1b4) = '\0';
      builtin_strncpy(local_1ac,"cvCloneMatND",0xd);
      local_1d0 = 0x60;
      local_1b0 = 0xc;
      local_1b4 = local_1ac;
      local_19c = local_194;
      local_19c = (int *)std::__cxx11::string::_M_create((uint *)&local_19c,(uint)&local_1d0);
      local_194[0] = local_1d0;
      memcpy(local_19c,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
             ,0x60);
      local_198 = local_1d0;
      *(undefined1 *)((int)local_19c + local_1d0) = 0;
      FUN_002bfcc8(&local_114,0xffffff29,&local_1cc,&local_1b4,&local_19c,0x137);
      FUN_002c01e0(&local_114);
      FUN_002bfaa0(&local_114);
      if (local_19c != local_194) {
        operator_delete(local_19c);
      }
      if (local_1b4 != local_1ac) {
        operator_delete(local_1b4);
      }
      if (local_1cc != local_1c4) {
        operator_delete(local_1cc);
      }
    }
    if (local_138 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_138);
        iVar8 = *local_138;
        bVar2 = (bool)hasExclusiveAccess(local_138);
      } while (!bVar2);
      *local_138 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 1) {
        FUN_0028289c(&local_14c);
      }
    }
    iVar8 = 0;
    local_12c = 0;
    local_130 = 0;
    local_134 = 0;
    local_13c = 0;
    if (0 < local_148) {
      puVar6 = (undefined4 *)(local_124 + -4);
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_148);
    }
    local_138 = (int *)0x0;
    if (local_120 != auStack_11c) {
      FUN_0027f94c();
    }
    if (local_170 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_170);
        iVar8 = *local_170;
        bVar2 = (bool)hasExclusiveAccess(local_170);
      } while (!bVar2);
      *local_170 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 1) {
        FUN_0028289c(&local_184);
      }
    }
    iVar8 = 0;
    local_164 = 0;
    local_168 = 0;
    local_16c = 0;
    local_174 = 0;
    if (0 < (int)local_180) {
      puVar6 = (undefined4 *)(local_15c + -4);
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)local_180);
    }
    local_170 = (int *)0x0;
    if (local_158 != auStack_154) {
      FUN_0027f94c();
    }
  }
  return iVar4;
}

