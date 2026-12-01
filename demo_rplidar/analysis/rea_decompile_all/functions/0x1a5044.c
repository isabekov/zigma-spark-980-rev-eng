// rea decompile_all
// name: FUN_001a5044
// address: 0x1a5044
// body: available
// range: 0x1a5044-0x1a50b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a5044(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  size_t __n;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_2 != param_1 + 1) {
    __n = 4;
    puVar1 = param_1 + 1;
    puVar6 = param_1;
    do {
      puVar5 = puVar1 + 1;
      uVar4 = *puVar1;
      if (uVar4 < *param_1) {
        if (__n != 0) {
          memmove((void *)((4 - __n) + (int)puVar1),param_1,__n);
        }
        *param_1 = uVar4;
      }
      else {
        uVar2 = *puVar6;
        if (uVar4 < uVar2) {
          puVar1 = puVar6;
          puVar3 = puVar5;
          while( true ) {
            puVar3 = puVar3 + -1;
            *puVar3 = uVar2;
            uVar2 = puVar1[-1];
            if (uVar2 <= uVar4) break;
            puVar1 = puVar1 + -1;
          }
        }
        *puVar1 = uVar4;
      }
      puVar6 = puVar6 + 1;
      __n = __n + 4;
      puVar1 = puVar5;
    } while (param_2 != puVar5);
  }
  return;
}

