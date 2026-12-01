// rea decompile_all
// name: FUN_000a359c
// address: 0xa359c
// body: available
// range: 0xa359c-0xa3637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a359c(undefined4 param_1,float *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  
  fVar7 = param_2[1];
  fVar3 = param_2[3];
  uVar4 = (uint)(*param_2 * 100.0);
  iVar5 = (int)(fVar7 * 100.0);
  uVar6 = (uint)((*param_2 + param_2[2]) * 100.0);
  param_3[2] = 3;
  iVar8 = (int)((fVar7 - fVar3) * 100.0);
  param_3[5] = 3;
  uVar1 = uVar4 & 0xffff | iVar5 << 0x10;
  param_3[8] = 3;
  uVar2 = uVar6 & 0xffff | iVar5 << 0x10;
  *param_3 = uVar1;
  param_3[1] = uVar2;
  uVar6 = uVar6 & 0xffff | iVar8 << 0x10;
  uVar4 = uVar4 & 0xffff | iVar8 << 0x10;
  param_3[3] = uVar2;
  param_3[10] = uVar1;
  param_3[4] = uVar6;
  param_3[6] = uVar6;
  param_3[7] = uVar4;
  param_3[9] = uVar4;
  param_3[0xb] = 3;
  return;
}

