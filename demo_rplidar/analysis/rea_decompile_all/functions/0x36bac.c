// rea decompile_all
// name: FUN_00036bac
// address: 0x36bac
// body: available
// range: 0x36bac-0x36c39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00036bac(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar7 = *param_2;
  dVar4 = param_2[1];
  dVar1 = param_2[2];
  dVar8 = *param_3;
  dVar6 = dVar1 * dVar8 - param_3[2] * dVar7;
  dVar5 = dVar4 * param_3[2] - dVar1 * param_3[1];
  dVar2 = param_2[3];
  dVar3 = param_3[1] * dVar7 - dVar4 * dVar8;
  dVar6 = dVar6 + dVar6;
  dVar5 = dVar5 + dVar5;
  dVar3 = dVar3 + dVar3;
  *param_1 = (dVar4 * dVar3 - dVar1 * dVar6) + dVar8 + dVar2 * dVar5;
  param_1[1] = param_3[1] + dVar2 * dVar6 + (dVar5 * dVar1 - dVar7 * dVar3);
  param_1[2] = param_3[2] + dVar2 * dVar3 + (dVar7 * dVar6 - dVar5 * dVar4);
  return;
}

