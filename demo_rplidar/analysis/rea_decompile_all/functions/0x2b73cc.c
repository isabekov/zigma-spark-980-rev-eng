// rea decompile_all
// name: FUN_002b73cc
// address: 0x2b73cc
// body: available
// range: 0x2b73cc-0x2b7467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002b73cc(uint *param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if ((((int)param_1[1] < 3) &&
      (((param_1[3] == 1 || (param_1[2] == 1)) && ((*param_1 & 0x4000) != 0)))) &&
     (param_3 == 0x20000 || param_4 != 0x20000)) {
    uVar4 = *(uint *)param_1[10];
    uVar5 = ((uint *)param_1[10])[1];
    bVar1 = uVar5 == 1;
    bVar2 = uVar4 == 1;
    bVar6 = bVar1 && bVar2;
    if (!bVar1 || !bVar2) {
      uVar3 = ((param_2 & 0xfff) >> 3) + 1;
      bVar6 = uVar3 == uVar4 && bVar1;
      if (((uVar3 != uVar4 || !bVar1) && (bVar6 = uVar3 == uVar5 && bVar2, uVar3 != uVar5 || !bVar2)
          ) && (bVar6 = false, uVar4 == 4 && bVar1)) {
        bVar6 = uVar3 == 4;
        if (uVar3 < 5) {
          bVar6 = (*param_1 & 0xfff) == 6;
        }
      }
    }
  }
  else {
    bVar6 = false;
  }
  return bVar6;
}

