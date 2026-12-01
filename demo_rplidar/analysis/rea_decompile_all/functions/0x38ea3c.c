// rea decompile_all
// name: FUN_0038ea3c
// address: 0x38ea3c
// body: available
// range: 0x38ea3c-0x38eaa9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038ea3c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_7 == 0) {
    iVar7 = 2;
    iVar6 = 0;
  }
  else {
    iVar7 = 0;
    iVar6 = 2;
  }
  if ((param_6 != 0) && (0 < param_5)) {
    param_6 = param_6 + -1;
    param_3 = param_3 + 3;
    do {
      iVar3 = param_1;
      iVar4 = param_3;
      do {
        iVar5 = iVar4 + 3;
        uVar2 = *(undefined1 *)(iVar3 + iVar6);
        *(undefined1 *)(iVar4 + -2) = *(undefined1 *)(iVar3 + 1);
        *(undefined1 *)(iVar4 + -3) = uVar2;
        puVar1 = (undefined1 *)(iVar3 + iVar7);
        iVar3 = iVar3 + 4;
        *(undefined1 *)(iVar4 + -1) = *puVar1;
        iVar4 = iVar5;
      } while (iVar5 != param_3 + param_5 * 3);
      param_6 = param_6 + -1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
    } while (param_6 != -1);
  }
  return;
}

