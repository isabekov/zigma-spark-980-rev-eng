// rea decompile_all
// name: FUN_00258566
// address: 0x258566
// body: available
// range: 0x258566-0x2585fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00258566(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar2 = FUN_002586ba(param_1);
  if ((iVar2 == 0) && (iVar2 = FUN_00259da8(param_1), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    uVar8 = 1;
  }
  else {
    uVar8 = *param_1;
    uVar4 = param_1[1];
    uVar6 = param_1[2];
    uVar9 = param_1[3];
    uVar3 = param_1[4];
    uVar5 = param_1[5];
    uVar7 = param_1[6];
    iVar2 = FUN_0025868c(param_1);
    if ((iVar2 == 0) || (iVar2 = FUN_0025988a(param_1), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar8 = 1;
    }
    else {
      *param_1 = uVar8;
      param_1[1] = uVar4;
      param_1[2] = uVar6;
      param_1[3] = uVar9;
      param_1[4] = uVar3;
      param_1[5] = uVar5;
      param_1[6] = uVar7;
      iVar2 = FUN_002585fc(param_1);
      if (iVar2 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
    }
  }
  return uVar8;
}

