// rea decompile_all
// name: FUN_00259da8
// address: 0x259da8
// body: available
// range: 0x259da8-0x259eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00259da8(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar2 = *param_1;
  uVar6 = param_1[1];
  uVar8 = param_1[2];
  uVar10 = param_1[3];
  uVar3 = param_1[4];
  uVar7 = param_1[5];
  uVar9 = param_1[6];
  iVar4 = FUN_00257f92(param_1,0x5a);
  if ((((iVar4 == 0) || (iVar4 = FUN_002584e0(param_1), iVar4 == 0)) ||
      (iVar4 = FUN_00257f92(param_1,0x45), iVar4 == 0)) ||
     ((iVar4 = FUN_00258324(param_1,&DAT_003ecf10), iVar4 == 0 ||
      (iVar4 = FUN_00258566(param_1), iVar4 == 0)))) {
LAB_00259e22:
    bVar1 = false;
  }
  else {
    uVar5 = FUN_00259eb4(param_1);
    iVar4 = FUN_00258060(uVar5);
    if (iVar4 == 0) goto LAB_00259e22;
    bVar1 = true;
  }
  if (bVar1) {
    return true;
  }
  *param_1 = uVar2;
  param_1[1] = uVar6;
  param_1[2] = uVar8;
  param_1[3] = uVar10;
  param_1[4] = uVar3;
  param_1[5] = uVar7;
  param_1[6] = uVar9;
  iVar4 = FUN_00257f92(param_1,0x5a);
  if (((iVar4 != 0) && (iVar4 = FUN_002584e0(param_1), iVar4 != 0)) &&
     (iVar4 = FUN_00257fc6(param_1,&DAT_003ecfb8), iVar4 != 0)) {
    uVar5 = FUN_00259eb4(param_1);
    iVar4 = FUN_00258060(uVar5);
    if (iVar4 != 0) {
      bVar1 = true;
      goto LAB_00259e86;
    }
  }
  bVar1 = false;
LAB_00259e86:
  if (!bVar1) {
    *param_1 = uVar2;
    param_1[1] = uVar6;
    param_1[2] = uVar8;
    param_1[3] = uVar10;
    param_1[4] = uVar3;
    param_1[5] = uVar7;
    param_1[6] = uVar9;
  }
  return bVar1;
}

