// rea decompile_all
// name: FUN_0038eb20
// address: 0x38eb20
// body: available
// range: 0x38eb20-0x38eb99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038eb20(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_6 != 0) {
    param_6 = param_6 + -1;
    if (0 < param_5) {
      param_1 = param_1 + 8;
      param_3 = param_3 + 8;
      do {
        iVar5 = 0;
        iVar6 = param_3;
        iVar7 = param_1;
        do {
          puVar1 = (undefined2 *)(iVar7 + -8);
          iVar5 = iVar5 + 1;
          uVar2 = *(undefined2 *)(iVar7 + -6);
          uVar3 = *(undefined2 *)(iVar7 + -4);
          uVar4 = *(undefined2 *)(iVar7 + -2);
          iVar7 = iVar7 + 8;
          *(undefined2 *)(iVar6 + -4) = *puVar1;
          *(undefined2 *)(iVar6 + -8) = uVar3;
          *(undefined2 *)(iVar6 + -6) = uVar2;
          *(undefined2 *)(iVar6 + -2) = uVar4;
          iVar6 = iVar6 + 8;
        } while (param_5 != iVar5);
        param_6 = param_6 + -1;
        param_1 = param_1 + (param_2 & 0xfffffffe);
        param_3 = param_3 + (param_4 & 0xfffffffe);
      } while (param_6 != -1);
    }
  }
  return;
}

