// rea decompile_all
// name: FUN_001a827c
// address: 0x1a827c
// body: available
// range: 0x1a827c-0x1a8307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a827c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  size_t __n;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  if ((param_2 == param_1) || (param_2 == param_1 + 2)) {
    return;
  }
  puVar3 = param_1 + 4;
  __n = 8;
  do {
    uVar2 = puVar3[-1];
    puVar5 = puVar3 + -2;
    HintPreloadData(puVar3 + 9);
    if (uVar2 < (uint)param_1[1]) {
      uVar4 = puVar3[-2];
      if (__n != 0) {
        memmove((void *)((8 - __n) + (int)puVar5),param_1,__n);
      }
      *param_1 = uVar4;
      param_1[1] = uVar2;
    }
    else {
      uVar4 = puVar3[-2];
      if (uVar2 < (uint)puVar3[-3]) {
        puVar1 = puVar3 + -4;
        do {
          puVar5 = puVar1;
          puVar5[2] = *puVar5;
          puVar5[3] = puVar5[1];
          puVar1 = puVar5 + -2;
        } while (uVar2 < (uint)puVar5[-1]);
      }
      *puVar5 = uVar4;
      puVar5[1] = uVar2;
    }
    bVar6 = param_2 != puVar3;
    puVar3 = puVar3 + 2;
    __n = __n + 8;
  } while (bVar6);
  return;
}

