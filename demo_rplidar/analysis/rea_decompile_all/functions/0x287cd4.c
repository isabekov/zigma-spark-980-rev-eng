// rea decompile_all
// name: FUN_00287cd4
// address: 0x287cd4
// body: available
// range: 0x287cd4-0x288083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00287cd4(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 *local_360 [2];
  undefined1 auStack_358 [16];
  undefined1 *local_348 [2];
  undefined1 auStack_340 [16];
  undefined1 *local_330 [2];
  undefined1 auStack_328 [16];
  undefined1 *local_318 [2];
  undefined1 auStack_310 [16];
  undefined1 *local_300 [2];
  undefined1 auStack_2f8 [16];
  undefined1 *local_2e8 [2];
  undefined1 auStack_2e0 [16];
  undefined1 *local_2d0 [2];
  undefined1 auStack_2c8 [16];
  undefined1 *local_2b8 [2];
  undefined1 auStack_2b0 [16];
  undefined1 *local_2a0 [2];
  undefined1 auStack_298 [16];
  undefined1 *local_288 [2];
  undefined1 auStack_280 [16];
  undefined1 *local_270 [2];
  undefined1 auStack_268 [16];
  undefined1 *local_258 [2];
  undefined1 auStack_250 [16];
  uint local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int *local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  int *local_218;
  undefined4 *local_214;
  undefined4 local_210 [2];
  undefined1 auStack_208 [4];
  int local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  int *local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  int *local_1e0;
  undefined4 *local_1dc;
  undefined4 local_1d8 [2];
  undefined1 auStack_1d0 [108];
  undefined1 auStack_164 [108];
  undefined1 auStack_f8 [108];
  int local_8c;
  int local_88;
  
  (**(code **)*param_1)(&local_240,param_1,0xffffffff);
  if (local_23c < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = local_214[local_23c + 0x3fffffff];
    if (0x20 < uVar3 || 2 < local_23c) {
      FUN_00282598(local_360,"src.dims <= 2 && esz <= (size_t)32");
      FUN_00282598(local_348,"transpose");
      FUN_00282598(local_330,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(auStack_1d0,0xffffff29,local_360,local_348,local_330,0x7d7);
      FUN_002c01e0(auStack_1d0);
      FUN_002bfaa0(auStack_1d0);
      if (local_330[0] != auStack_328) {
        operator_delete(local_330[0]);
      }
      if (local_348[0] != auStack_340) {
        operator_delete(local_348[0]);
      }
      if (local_360[0] != auStack_358) {
        operator_delete(local_360[0]);
      }
    }
  }
  (**(code **)(*param_2 + 0x44))(param_2,local_234,local_238,local_240 & 0xfff,0xffffffff,0,0);
  (**(code **)*param_2)(auStack_208,param_2,0xffffffff);
  if ((local_238 == local_1fc) && (local_234 == local_200)) {
    if (local_1f8 == local_230) {
      pcVar4 = *(code **)(&DAT_004634c0 + uVar3 * 4);
      if (pcVar4 == (code *)0x0) {
        FUN_00282598(local_2d0,"func != 0");
        FUN_00282598(local_2b8,"transpose");
        FUN_00282598(local_2a0,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(auStack_f8,0xffffff29,local_2d0,local_2b8,local_2a0,0x7e7);
        FUN_002c01e0(auStack_f8);
        FUN_002bfaa0(auStack_f8);
        if (local_2a0[0] != auStack_298) {
          operator_delete(local_2a0[0]);
        }
        if (local_2b8[0] != auStack_2b0) {
          operator_delete(local_2b8[0]);
        }
        if (local_2d0[0] != auStack_2c8) {
          operator_delete(local_2d0[0]);
        }
        local_230 = local_1f8;
        local_234 = local_200;
      }
      (*pcVar4)(local_230,local_1d8[0],local_234);
    }
    else {
      pcVar4 = *(code **)(&DAT_0046343c + uVar3 * 4);
      if (pcVar4 == (code *)0x0) {
        FUN_00282598(local_288,"func != 0");
        FUN_00282598(local_270,"transpose");
        FUN_00282598(local_258,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(&local_8c,0xffffff29,local_288,local_270,local_258,0x7ed);
        FUN_002c01e0(&local_8c);
        FUN_002bfaa0(&local_8c);
        if (local_258[0] != auStack_250) {
          operator_delete(local_258[0]);
        }
        if (local_270[0] != auStack_268) {
          operator_delete(local_270[0]);
        }
        if (local_288[0] != auStack_280) {
          operator_delete(local_288[0]);
        }
      }
      local_88 = *local_218;
      local_8c = local_218[1];
      (*pcVar4)(local_230,local_210[0],local_1f8,local_1d8[0],&local_8c);
    }
    FUN_00050150(auStack_208);
    FUN_00050150(&local_240);
  }
  else {
    if ((local_218[1] != local_1e0[1] || *local_218 != *local_1e0) ||
       (local_238 != 1 && local_234 != 1)) {
      FUN_00282598(local_318,"src.size() == dst.size() && (src.cols == 1 || src.rows == 1)");
      FUN_00282598(local_300,"transpose");
      FUN_00282598(local_2e8,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(auStack_164,0xffffff29,local_318,local_300,local_2e8,0x7df);
      FUN_002c01e0(auStack_164);
      FUN_002bfaa0(auStack_164);
      if (local_2e8[0] != auStack_2e0) {
        operator_delete(local_2e8[0]);
      }
      if (local_300[0] != auStack_2f8) {
        operator_delete(local_300[0]);
      }
      if (local_318[0] != auStack_310) {
        operator_delete(local_318[0]);
      }
    }
    FUN_002829f4(&local_8c,auStack_208);
    FUN_0029c588(&local_240,&local_8c);
    if (local_1f4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_1f4);
        iVar2 = *local_1f4;
        bVar1 = (bool)hasExclusiveAccess(local_1f4);
      } while (!bVar1);
      *local_1f4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(auStack_208);
      }
    }
    iVar2 = 0;
    local_1e8 = 0;
    local_1ec = 0;
    local_1f0 = 0;
    local_1f8 = 0;
    if (0 < local_204) {
      local_1e0 = local_1e0 + -1;
      do {
        local_1e0 = local_1e0 + 1;
        *local_1e0 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_204);
    }
    local_1f4 = (int *)0x0;
    if (local_1dc != local_1d8) {
      FUN_0027f94c();
    }
    if (local_22c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_22c);
        iVar2 = *local_22c;
        bVar1 = (bool)hasExclusiveAccess(local_22c);
      } while (!bVar1);
      *local_22c = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_240);
      }
    }
    iVar2 = 0;
    local_220 = 0;
    local_224 = 0;
    local_228 = 0;
    local_230 = 0;
    if (0 < local_23c) {
      local_218 = local_218 + -1;
      do {
        local_218 = local_218 + 1;
        *local_218 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_23c);
    }
    local_22c = (int *)0x0;
    if (local_214 != local_210) {
      FUN_0027f94c();
    }
  }
  return;
}

