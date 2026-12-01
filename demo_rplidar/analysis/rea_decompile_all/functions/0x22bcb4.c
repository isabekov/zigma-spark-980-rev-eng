// rea decompile_all
// name: FUN_0022bcb4
// address: 0x22bcb4
// body: available
// range: 0x22bcb4-0x22bd39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0022bcb4(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    return 0;
  }
  param_1 = param_1 + 4;
  iVar6 = *param_2;
  iVar1 = iVar3;
  iVar5 = param_1;
  do {
    if (*(int *)(iVar1 + 0x10) < iVar6) {
      iVar4 = *(int *)(iVar1 + 0xc);
    }
    else {
      iVar4 = *(int *)(iVar1 + 8);
      iVar5 = iVar1;
    }
    iVar1 = iVar4;
  } while (iVar4 != 0);
  if ((param_1 == iVar5) || (iVar6 < *(int *)(iVar5 + 0x10))) {
    return 0;
  }
  iVar5 = param_1;
  do {
    if (*(int *)(iVar3 + 0x10) < iVar6) {
      iVar1 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar1 = *(int *)(iVar3 + 8);
      iVar5 = iVar3;
    }
    iVar3 = iVar1;
  } while (iVar1 != 0);
  if ((param_1 == iVar5) || (iVar6 < *(int *)(iVar5 + 0x10))) {
    uVar2 = std::__throw_out_of_range("map::at");
  }
  else {
    uVar2 = 0;
    if (*(int *)(iVar5 + 0x20) != 0) {
      iVar1 = *(int *)(iVar5 + 0x20);
      iVar3 = iVar5 + 0x1c;
      do {
        if (*(int *)(iVar1 + 0x10) < param_2[1]) {
          iVar6 = *(int *)(iVar1 + 0xc);
        }
        else {
          iVar6 = *(int *)(iVar1 + 8);
          iVar3 = iVar1;
        }
        iVar1 = iVar6;
      } while (iVar6 != 0);
      uVar2 = 0;
      if (iVar5 + 0x1c != iVar3) {
        return (uint)(*(int *)(iVar3 + 0x10) <= param_2[1]);
      }
    }
  }
  return uVar2;
}

