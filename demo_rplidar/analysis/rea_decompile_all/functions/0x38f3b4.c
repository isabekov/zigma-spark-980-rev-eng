// rea decompile_all
// name: FUN_0038f3b4
// address: 0x38f3b4
// body: available
// range: 0x38f3b4-0x38f421 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038f3b4(undefined1 *param_1,uint *param_2,int param_3,int param_4,int *param_5,int param_6
                 ,int param_7,undefined4 param_8)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  puVar2 = (undefined1 *)*param_2;
  do {
    puVar3 = param_1 + param_7;
    if (puVar2 <= param_1 + param_7) {
      puVar3 = puVar2;
    }
    param_7 = param_7 - ((int)puVar3 - (int)param_1);
    puVar1 = param_1;
    if (param_1 < puVar3) {
      do {
        *puVar1 = (undefined1)param_8;
        param_1 = puVar1 + 3;
        puVar1[1] = param_8._1_1_;
        puVar1[2] = param_8._2_1_;
        puVar1 = param_1;
      } while (param_1 < puVar3);
      puVar2 = (undefined1 *)*param_2;
    }
    if (puVar2 <= param_1) {
      iVar4 = *param_5;
      puVar2 = puVar2 + param_3;
      *param_2 = (uint)puVar2;
      param_1 = puVar2 + -param_4;
      *param_5 = iVar4 + 1;
      if (param_6 <= iVar4 + 1) {
        return;
      }
    }
  } while (0 < param_7);
  return;
}

