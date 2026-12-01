// rea decompile_all
// name: FUN_00300564
// address: 0x300564
// body: available
// range: 0x300564-0x30088f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00300564(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint local_168;
  undefined1 *local_15c [2];
  undefined1 auStack_154 [16];
  undefined1 *local_144 [2];
  undefined1 auStack_13c [16];
  undefined1 *local_12c [2];
  undefined1 auStack_124 [16];
  undefined1 *local_114 [2];
  undefined1 auStack_10c [96];
  int iStack_ac;
  int local_a8 [33];
  
  puVar2 = (uint *)FUN_002f8f4c(param_1,param_2,"sizes");
  puVar3 = (uint *)FUN_002f8f4c(param_1,param_2,&DAT_0040c794);
  if (puVar3 == (uint *)0x0) {
    local_168 = 0;
LAB_0030059c:
    FUN_002f8620(local_144,"Some of essential matrix attributes are absent");
    FUN_002f8620(local_12c,"icvReadMatND");
    FUN_002f8620(local_114,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_a8,0xfffffffe,local_144,local_12c,local_114,0xe58);
    FUN_002c01e0(local_a8);
    FUN_002bfaa0(local_a8);
    if (local_114[0] != auStack_10c) {
      operator_delete(local_114[0]);
    }
    if (local_12c[0] != auStack_124) {
      operator_delete(local_12c[0]);
    }
    if (local_144[0] != auStack_13c) {
      operator_delete(local_144[0]);
    }
  }
  else {
    if ((*puVar3 & 7) != 3) {
      local_168 = 0;
      goto LAB_0030059c;
    }
    local_168 = puVar3[3];
    if (local_168 == 0 || puVar2 == (uint *)0x0) goto LAB_0030059c;
  }
  if ((*puVar2 & 7) == 5) {
    iVar9 = *(int *)(puVar2[2] + 0x18);
    if (0x1f < iVar9 - 1U) goto LAB_00300628;
LAB_0030069c:
    FUN_003003bc(param_1,puVar2,local_a8,"i");
    uVar4 = FUN_002ffa78(local_168);
    puVar2 = (uint *)FUN_002f8f4c(param_1,param_2,"data");
    if (puVar2 == (uint *)0x0) {
LAB_0030080c:
      FUN_002f8620(local_15c,"The matrix data is not found in file storage");
      FUN_002f8620(local_144,"icvReadMatND");
      FUN_002f8620(local_12c,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_114,0xfffffffe,local_15c,local_144,local_12c,0xe65);
      FUN_002c01e0(local_114);
      FUN_002bfaa0(local_114);
      if (local_12c[0] != auStack_124) {
        operator_delete(local_12c[0]);
      }
      if (local_144[0] != auStack_13c) {
        operator_delete(local_144[0]);
      }
      if (local_15c[0] != auStack_154) {
        operator_delete(local_15c[0]);
      }
      puVar2 = (uint *)0x0;
    }
    uVar6 = ((uVar4 & 0xfff) >> 3) + 1;
    if (iVar9 < 1) goto LAB_003006e4;
  }
  else {
    if ((*puVar2 & 7) != 1) {
      iVar9 = -1;
LAB_00300628:
      FUN_002f8620(local_144,"Could not determine the matrix dimensionality");
      FUN_002f8620(local_12c,"icvReadMatND");
      FUN_002f8620(local_114,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_a8,0xffffff2c,local_144,local_12c,local_114,0xe5e);
      FUN_002c01e0(local_a8);
      FUN_002bfaa0(local_a8);
      if (local_114[0] != auStack_10c) {
        operator_delete(local_114[0]);
      }
      if (local_12c[0] != auStack_124) {
        operator_delete(local_12c[0]);
      }
      if (local_144[0] != auStack_13c) {
        operator_delete(local_144[0]);
      }
      goto LAB_0030069c;
    }
    FUN_003003bc(param_1,puVar2,local_a8,"i");
    uVar4 = FUN_002ffa78(local_168);
    puVar2 = (uint *)FUN_002f8f4c(param_1,param_2,"data");
    uVar6 = ((uVar4 & 0xfff) >> 3) + 1;
    iVar9 = 1;
    if (puVar2 == (uint *)0x0) goto LAB_0030080c;
  }
  piVar5 = &iStack_ac;
  iVar7 = 0;
  do {
    piVar5 = piVar5 + 1;
    iVar7 = iVar7 + 1;
    uVar6 = *piVar5 * uVar6;
  } while (iVar7 < iVar9);
LAB_003006e4:
  if ((*puVar2 & 7) < 5) {
    uVar8 = (uint)((*puVar2 & 7) != 0);
  }
  else {
    uVar8 = *(uint *)(puVar2[2] + 0x18);
  }
  bVar10 = uVar6 == uVar8;
  uVar1 = uVar6 - uVar8;
  if (!bVar10) {
    uVar1 = uVar8;
  }
  if ((bVar10 || uVar8 == 0) || (int)uVar1 < 0 != (bVar10 && SBORROW4(uVar6,uVar8))) {
    if ((int)uVar8 < 1) {
      iVar9 = FUN_002d3fdc(iVar9,local_a8,uVar4);
      return iVar9;
    }
  }
  else {
    FUN_002f8620(local_15c,"The matrix size does not match to the number of stored elements");
    FUN_002f8620(local_144,"icvReadMatND");
    FUN_002f8620(local_12c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_114,0xffffff2f,local_15c,local_144,local_12c,0xe70);
    FUN_002c01e0(local_114);
    FUN_002bfaa0(local_114);
    if (local_12c[0] != auStack_124) {
      operator_delete(local_12c[0]);
    }
    if (local_144[0] != auStack_13c) {
      operator_delete(local_144[0]);
    }
    if (local_15c[0] != auStack_154) {
      operator_delete(local_15c[0]);
    }
  }
  iVar9 = FUN_002d5068(iVar9,local_a8,uVar4);
  FUN_003003bc(param_1,puVar2,*(undefined4 *)(iVar9 + 0x10),local_168);
  return iVar9;
}

