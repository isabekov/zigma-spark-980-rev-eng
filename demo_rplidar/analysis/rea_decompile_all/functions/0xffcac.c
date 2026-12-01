// rea decompile_all
// name: FUN_000ffcac
// address: 0xffcac
// body: available
// range: 0xffcac-0xffd75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ffcac(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = *(float *)(param_1 + 0x104);
  fVar2 = tanf(fVar6);
  fVar2 = -1.0 / fVar2;
  fVar3 = sinf(fVar6);
  fVar5 = *(float *)(param_1 + 0x114);
  fVar4 = *(float *)(param_1 + 0x110);
  fVar3 = *(float *)(param_1 + 0x108) / fVar3;
  fVar1 = fVar2 * fVar2;
  fVar6 = fVar1 + 1.0;
  *(float *)(param_1 + 0x110) =
       (fVar2 * *(float *)(param_1 + 0x10c) + fVar4 * fVar1 + fVar3) / fVar6;
  *(float *)(param_1 + 0x10c) =
       ((*(float *)(param_1 + 0x10c) + fVar2 * fVar4) - fVar2 * fVar3) / fVar6;
  *(float *)(param_1 + 0x114) =
       ((fVar5 + fVar2 * *(float *)(param_1 + 0x118)) - fVar2 * fVar3) / fVar6;
  *(float *)(param_1 + 0x118) =
       (fVar2 * fVar5 + *(float *)(param_1 + 0x118) * fVar1 + fVar3) / fVar6;
  return;
}

