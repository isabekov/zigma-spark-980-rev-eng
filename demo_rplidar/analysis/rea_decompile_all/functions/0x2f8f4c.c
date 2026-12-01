// rea decompile_all
// name: FUN_002f8f4c
// address: 0x2f8f4c
// body: available
// range: 0x2f8f4c-0x2f919f inclusive
// range: 0x2f91b0-0x2f91b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f8f4c(int *param_1,uint *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  size_t __n;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 != 0x4c4d4159) {
    FUN_002f8620(local_dc,"Invalid pointer to file storage");
    FUN_002f8620(local_c4,"cvGetFileNodeByName");
    FUN_002f8620(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_94,0xfffffffb,local_dc,local_c4,local_ac,0x2e4);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  if (param_3 == (char *)0x0) {
    FUN_002f8620(local_dc,"Null element name");
    FUN_002f8620(local_c4,"cvGetFileNodeByName");
    FUN_002f8620(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x2e7);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  uVar3 = (uint)*param_3;
  if (uVar3 == 0) {
    uVar4 = 0;
    __n = 0;
  }
  else {
    uVar4 = 0;
    __n = 0;
    pcVar1 = param_3;
    do {
      uVar6 = uVar3 & 0xff;
      pcVar1 = pcVar1 + 1;
      uVar3 = (uint)*pcVar1;
      __n = __n + 1;
      uVar4 = uVar6 + uVar4 * 0x21;
    } while (uVar3 != 0);
    uVar4 = uVar4 & 0x7fffffff;
  }
  iVar10 = 1;
  if ((param_2 != (uint *)0x0) ||
     ((param_1[8] != 0 && (iVar10 = *(int *)(param_1[8] + 0x18), 0 < iVar10)))) {
    iVar9 = 0;
    do {
      if (param_2 == (uint *)0x0) {
        puVar5 = (uint *)FUN_002d9d80(param_1[8],iVar9);
        uVar3 = *puVar5;
      }
      else {
        uVar3 = *param_2;
        puVar5 = param_2;
      }
      uVar3 = uVar3 & 7;
      if (uVar3 != 6) {
        if (uVar3 == 5) {
          uVar3 = *(uint *)(puVar5[2] + 0x18);
        }
        if (uVar3 == 0) {
          return 0;
        }
        FUN_002f8620(local_dc,"The node is neither a map nor an empty collection");
        FUN_002f8620(local_c4,"cvGetFileNodeByName");
        FUN_002f8620(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xfffffffe,local_dc,local_c4,local_ac,0x302);
        FUN_002c01e0(auStack_94);
        FUN_002bfaa0(auStack_94);
        if (local_ac[0] != auStack_a4) {
          operator_delete(local_ac[0]);
        }
        if (local_c4[0] != auStack_bc) {
          operator_delete(local_c4[0]);
        }
        if (local_dc[0] == auStack_d4) {
          return 0;
        }
        operator_delete(local_dc[0]);
        return 0;
      }
      uVar7 = puVar5[2];
      uVar6 = *(uint *)(uVar7 + 0x40);
      uVar3 = uVar6 - 1;
      if ((uVar6 & uVar3) == 0) {
        uVar3 = uVar3 & uVar4;
      }
      else {
        __aeabi_uidivmod(uVar4);
        uVar3 = extraout_r1;
      }
      for (iVar8 = *(int *)(*(int *)(uVar7 + 0x44) + uVar3 * 4); iVar8 != 0;
          iVar8 = *(int *)(iVar8 + 0x14)) {
        puVar5 = *(uint **)(iVar8 + 0x10);
        if (((*puVar5 == uVar4) && (puVar5[1] == __n)) &&
           (iVar2 = memcmp((void *)puVar5[2],param_3,__n), iVar2 == 0)) {
          return iVar8;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar10);
  }
  return 0;
}

