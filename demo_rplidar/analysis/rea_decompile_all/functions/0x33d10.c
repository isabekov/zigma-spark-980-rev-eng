// rea decompile_all
// name: FUN_00033d10
// address: 0x33d10
// body: available
// range: 0x33d10-0x33e9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00033d10(int *param_1,short *param_2,int param_3,undefined4 param_4,short *param_5,
                undefined4 *param_6,undefined1 *param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  uint uVar5;
  uint unaff_r5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  undefined4 uVar11;
  
  iVar2 = (int)*param_2;
  iVar9 = *param_1;
  if (iVar2 < 1) {
    unaff_r5 = 0xff;
  }
  else {
    unaff_r4 = param_1[2];
  }
  sVar1 = param_2[1];
  iVar6 = (int)sVar1;
  if (0 < iVar2) {
    unaff_r5 = (uint)*(byte *)(iVar9 * iVar6 + unaff_r4 + iVar2 + -1);
  }
  if (iVar2 + 1 < iVar9) {
    uVar7 = (uint)*(byte *)(iVar9 * iVar6 + param_1[2] + iVar2 + 1);
  }
  else {
    uVar7 = 0xff;
  }
  if (iVar6 < 1) {
    uVar8 = 0xff;
  }
  else {
    uVar8 = (uint)*(byte *)(iVar9 * (iVar6 + -1) + param_1[2] + iVar2);
  }
  if (iVar6 + 1 < param_1[1]) {
    uVar5 = (uint)*(byte *)(iVar9 * (iVar6 + 1) + param_1[2] + iVar2);
  }
  else {
    uVar5 = 0xff;
  }
  if (unaff_r5 == 0xff) {
    iVar9 = 0;
    iVar10 = 1;
    iVar6 = 0;
    iVar2 = 0;
  }
  else {
    *param_5 = *param_2 + -1;
    param_5[1] = sVar1;
    *param_7 = 3;
    if (param_3 == 3) {
      iVar3 = 0;
    }
    else if (param_3 == 1) {
      iVar3 = 2;
    }
    else {
      iVar3 = 1;
    }
    iVar6 = 1;
    iVar2 = 1;
    iVar10 = 2;
    iVar9 = 4;
    uVar11 = VectorSignedToFloat(unaff_r5 + 1 + iVar3,(byte)(in_fpscr >> 0x16) & 3);
    *param_6 = uVar11;
  }
  if (uVar7 != 0xff) {
    sVar1 = param_2[1];
    *(short *)((int)param_5 + iVar9) = *param_2 + 1;
    *(short *)((int)param_5 + iVar9 + 2) = sVar1;
    param_7[iVar6] = 1;
    if (param_3 == 1) {
      iVar2 = 0;
    }
    else if (param_3 == 3) {
      iVar2 = 2;
    }
    else {
      iVar2 = 1;
    }
    uVar11 = VectorSignedToFloat(uVar7 + 1 + iVar2,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar9 + (int)param_6) = uVar11;
    iVar2 = iVar10;
  }
  if (uVar8 != 0xff) {
    sVar1 = param_2[1];
    param_5[iVar2 * 2] = *param_2;
    puVar4 = param_6 + iVar2;
    param_5[iVar2 * 2 + 1] = sVar1 + -1;
    param_7[iVar2] = 2;
    iVar2 = iVar2 + 1;
    if (param_3 == 2) {
      iVar9 = 0;
    }
    else if (param_3 == 0) {
      iVar9 = 2;
    }
    else {
      iVar9 = 1;
    }
    uVar11 = VectorSignedToFloat(uVar8 + 1 + iVar9,(byte)(in_fpscr >> 0x16) & 3);
    *puVar4 = uVar11;
  }
  if (uVar5 != 0xff) {
    sVar1 = param_2[1];
    param_6 = param_6 + iVar2;
    param_5[iVar2 * 2] = *param_2;
    param_5[iVar2 * 2 + 1] = sVar1 + 1;
    param_7[iVar2] = 0;
    iVar2 = iVar2 + 1;
    iVar9 = 0;
    if (param_3 != 0) {
      if (param_3 == 2) {
        iVar9 = 2;
      }
      else {
        iVar9 = 1;
      }
    }
    uVar11 = VectorSignedToFloat(uVar5 + 1 + iVar9,(byte)(in_fpscr >> 0x16) & 3);
    *param_6 = uVar11;
  }
  return iVar2;
}

