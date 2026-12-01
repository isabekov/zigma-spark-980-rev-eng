// rea decompile_all
// name: FUN_000e80f0
// address: 0xe80f0
// body: available
// range: 0xe80f0-0xe8211 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e80f0(undefined4 *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  param_1[0x26] = *param_2;
  local_44 = 0xf;
  local_40 = 0xf;
  local_38 = 0xf;
  param_1[0x27] = param_2[1];
  local_34 = 0xf;
  local_3c = 0x3a83126f;
  param_1[0x28] = param_2[2];
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[0xe] = param_2[2];
  FUN_000e7a54(param_1 + 0x2d,auStack_48,auStack_4c);
  *param_1 = 0;
  param_1[1] = 0xbf800000;
  fVar5 = (float)param_1[0x21e];
  param_1[0x21c] = fVar5;
  fVar4 = (float)param_1[0x21f];
  param_1[0x21d] = fVar4;
  fVar3 = *param_2;
  param_1[0x21e] = fVar3;
  fVar2 = param_2[1];
  param_1[0x21f] = fVar2;
  dVar1 = (double)__aeabi_ul2d(param_3,param_4);
  dVar1 = dVar1 / 1000000.0 - (double)DAT_004a5908;
  if (0.4 < dVar1) {
    dVar1 = 0.2;
  }
  else if (dVar1 == 0.0) goto LAB_000e81b8;
  fVar3 = (float)((double)(fVar3 - fVar5) / dVar1);
  fVar2 = (float)((double)(fVar2 - fVar4) / dVar1);
  param_1[0xb] = fVar3;
  param_1[0x29] = fVar3;
  param_1[0xc] = fVar2;
  param_1[0x2a] = fVar2;
LAB_000e81b8:
  fVar2 = (float)__aeabi_ul2f(param_3,param_4);
  DAT_004a5908 = fVar2 / 1e+06;
  return;
}

