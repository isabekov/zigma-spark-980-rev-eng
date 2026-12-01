// rea decompile_all
// name: FUN_00263668
// address: 0x263668
// body: available
// range: 0x263668-0x263685 inclusive
// range: 0x2636aa-0x26376f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00263668(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  
  iVar9 = *(int *)(param_1 + 0x14);
  iVar10 = *(int *)(iVar9 + 0x10);
  uVar7 = *(uint *)(*(int *)(iVar9 + 0x14) + -4);
  switch(uVar7 & 0x3f) {
  case 6:
  case 7:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1c:
    iVar9 = *(int *)(param_1 + 0xc);
    puVar13 = (undefined4 *)(iVar10 + ((uVar7 & 0x3fff) >> 6) * 0x10);
    uVar3 = *(undefined4 *)(iVar9 + -0x10);
    uVar4 = *(undefined4 *)(iVar9 + -0xc);
    uVar5 = *(undefined4 *)(iVar9 + -8);
    uVar8 = *(undefined4 *)(iVar9 + -4);
    *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(iVar9 + -0x10);
    *puVar13 = uVar3;
    puVar13[1] = uVar4;
    puVar13[2] = uVar5;
    puVar13[3] = uVar8;
    return;
  case 0x1d:
    iVar12 = *(int *)(param_1 + 0xc);
    puVar13 = (undefined4 *)(iVar12 + -0x10);
    uVar3 = *(undefined4 *)(iVar12 + -8);
    uVar4 = *(undefined4 *)(iVar12 + -4);
    iVar1 = (int)((iVar12 + -0x20) - (iVar10 + (uVar7 >> 0x17) * 0x10)) >> 4;
    *(undefined4 *)(iVar12 + -0x30) = *puVar13;
    *(undefined4 *)(iVar12 + -0x2c) = *(undefined4 *)(iVar12 + -0xc);
    *(undefined4 *)(iVar12 + -0x28) = uVar3;
    *(undefined4 *)(iVar12 + -0x24) = uVar4;
    if (1 < iVar1) {
      *(int *)(param_1 + 0xc) = iVar12 + -0x20;
      FUN_002632d4(param_1,iVar1,uVar3,uVar4,param_4);
      iVar10 = *(int *)(iVar9 + 0x10);
      puVar13 = (undefined4 *)(*(int *)(param_1 + 0xc) + -0x10);
    }
    uVar3 = puVar13[1];
    uVar4 = puVar13[2];
    uVar5 = puVar13[3];
    puVar11 = (undefined4 *)(iVar10 + ((uVar7 & 0x3fff) >> 6) * 0x10);
    uVar8 = *(undefined4 *)(iVar9 + 4);
    *puVar11 = *puVar13;
    puVar11[1] = uVar3;
    puVar11[2] = uVar4;
    puVar11[3] = uVar5;
    *(undefined4 *)(param_1 + 0xc) = uVar8;
    return;
  case 0x1f:
  case 0x20:
  case 0x21:
    iVar10 = *(int *)(param_1 + 0xc);
    uVar6 = 0;
    if (*(int *)(iVar10 + -8) != 0) {
      if (*(int *)(iVar10 + -8) == 1) {
        uVar6 = (uint)(*(int *)(iVar10 + -0x10) != 0);
      }
      else {
        uVar6 = 1;
      }
    }
    uVar2 = *(ushort *)(iVar9 + 0x22);
    *(int *)(param_1 + 0xc) = iVar10 + -0x10;
    if ((int)((uint)uVar2 << 0x18) < 0) {
      uVar6 = uVar6 ^ 1;
      *(ushort *)(iVar9 + 0x22) = uVar2 ^ 0x80;
    }
    if (uVar6 != (uVar7 & 0x3fff) >> 6) {
      *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 4;
      return;
    }
    break;
  case 0x24:
    if ((uVar7 & 0x7fffff) >> 0xe == 0) {
      return;
    }
  case 0x29:
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar9 + 4);
  }
  return;
}

