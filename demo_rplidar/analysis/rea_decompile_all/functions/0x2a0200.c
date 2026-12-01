// rea decompile_all
// name: FUN_002a0200
// address: 0x2a0200
// body: available
// range: 0x2a0200-0x2a02cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a0200(undefined4 param_1,double *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 local_58 [32];
  
  uVar2 = param_3[1];
  *param_4 = *param_3;
  param_4[1] = uVar2;
  FUN_0012aa90(param_4 + 2,param_3 + 2);
  FUN_0012aa90(param_4 + 0x10,param_3 + 0x10);
  FUN_0012aa90(param_4 + 0x1e,param_3 + 0x1e);
  uVar2 = param_3[0x31];
  uVar1 = param_3[0x32];
  uVar3 = param_3[0x33];
  dVar4 = *(double *)(param_3 + 0x2c);
  dVar5 = *(double *)(param_3 + 0x2e);
  param_4[0x30] = param_3[0x30];
  param_4[0x31] = uVar2;
  param_4[0x32] = uVar1;
  param_4[0x33] = uVar3;
  uVar2 = param_3[0x35];
  uVar1 = param_3[0x36];
  uVar3 = param_3[0x37];
  param_4[0x34] = param_3[0x34];
  param_4[0x35] = uVar2;
  param_4[0x36] = uVar1;
  param_4[0x37] = uVar3;
  dVar8 = *(double *)(param_4 + 0x32);
  dVar13 = *param_2;
  dVar6 = *(double *)(param_4 + 0x30);
  dVar12 = param_2[1];
  dVar11 = param_2[2];
  dVar7 = *(double *)(param_4 + 0x34);
  dVar10 = param_2[3];
  dVar9 = *(double *)(param_4 + 0x36);
  *(double *)(param_4 + 0x2c) = -dVar4;
  *(double *)(param_4 + 0x2e) = -dVar5;
  memset(local_58,0,0x20);
  *(double *)(param_4 + 0x30) = dVar13 - dVar6;
  *(double *)(param_4 + 0x32) = dVar12 - dVar8;
  *(double *)(param_4 + 0x34) = dVar11 - dVar7;
  *(double *)(param_4 + 0x36) = dVar10 - dVar9;
  return;
}

