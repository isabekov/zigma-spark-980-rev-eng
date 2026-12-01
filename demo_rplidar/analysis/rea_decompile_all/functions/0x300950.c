// rea decompile_all
// name: FUN_00300950
// address: 0x300950
// body: available
// range: 0x300950-0x300c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00300950(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_fpscr;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  puVar1 = (uint *)FUN_002f8f4c(param_1,param_2,"rows");
  if (puVar1 == (uint *)0x0) {
    uVar5 = 0xffffffff;
  }
  else if ((*puVar1 & 7) == 1) {
    uVar5 = puVar1[2];
  }
  else if ((*puVar1 & 7) == 2) {
    uVar5 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    uVar5 = 0x7fffffff;
  }
  puVar1 = (uint *)FUN_002f8f4c(param_1,param_2,"cols");
  if (puVar1 == (uint *)0x0) {
    uVar6 = 0xffffffff;
  }
  else if ((*puVar1 & 7) == 1) {
    uVar6 = puVar1[2];
  }
  else if ((*puVar1 & 7) == 2) {
    uVar6 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    uVar6 = 0x7fffffff;
  }
  puVar1 = (uint *)FUN_002f8f4c(param_1,param_2,&DAT_0040c794);
  if ((puVar1 == (uint *)0x0) || ((*puVar1 & 7) != 3)) {
    uVar7 = 0;
  }
  else {
    uVar7 = puVar1[3];
    uVar2 = (uVar6 | uVar5) >> 0x1f;
    if (uVar7 == 0) {
      uVar2 = 1;
    }
    if (uVar2 == 0) goto LAB_00300a5a;
  }
  FUN_002f8620(local_dc,"Some of essential matrix attributes are absent");
  FUN_002f8620(local_c4,"icvReadMat");
  FUN_002f8620(local_ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
              );
  FUN_002bfcc8(auStack_94,0xfffffffe,local_dc,local_c4,local_ac,0xe03);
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
LAB_00300a5a:
  uVar2 = FUN_002ffa78(uVar7);
  puVar1 = (uint *)FUN_002f8f4c(param_1,param_2,"data");
  if (puVar1 == (uint *)0x0) {
    FUN_002f8620(local_dc,"The matrix data is not found in file storage");
    FUN_002f8620(local_c4,"icvReadMat");
    FUN_002f8620(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_94,0xfffffffe,local_dc,local_c4,local_ac,0xe09);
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
  if ((*puVar1 & 7) < 5) {
    uVar4 = (uint)((*puVar1 & 7) != 0);
  }
  else {
    uVar4 = *(uint *)(puVar1[2] + 0x18);
  }
  if ((int)uVar4 < 1) {
    if (uVar6 == 0 && uVar5 == 0) {
      iVar3 = FUN_002d3458(0,1,uVar2);
      return iVar3;
    }
    iVar3 = FUN_002d3458(uVar5,uVar6,uVar2);
    return iVar3;
  }
  if (uVar4 != ((uVar2 & 0xfff) >> 3) * uVar5 * uVar6 + uVar5 * uVar6) {
    FUN_002f8620(local_dc,"The matrix size does not match to the number of stored elements");
    FUN_002f8620(local_c4,"icvReadMat");
    FUN_002f8620(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff2f,local_dc,local_c4,local_ac,0xe0e);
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
  iVar3 = FUN_002d5058(uVar5,uVar6,uVar2);
  FUN_003003bc(param_1,puVar1,*(undefined4 *)(iVar3 + 0x10),uVar7);
  return iVar3;
}

