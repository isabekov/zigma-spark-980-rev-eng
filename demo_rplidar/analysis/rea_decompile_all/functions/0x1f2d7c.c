// rea decompile_all
// name: FUN_001f2d7c
// address: 0x1f2d7c
// body: available
// range: 0x1f2d7c-0x1f2e71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f2d7c(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar3 = *param_1;
  fVar1 = (float)FUN_000a2a80();
  fVar2 = (float)FUN_000a2a60();
  local_28 = fVar3 / ((fVar1 * 3.1415927) / (fVar2 * 1000.0));
  fVar3 = param_1[1];
  fVar1 = (float)FUN_000a2a80();
  fVar2 = (float)FUN_000a2a60();
  local_24 = fVar3 / ((fVar1 * 3.1415927) / (fVar2 * 1000.0));
  local_20 = param_1[2];
  local_1c = param_1[2];
  FUN_001f56a8(param_1 + 2);
  FUN_001f31bc(&local_28);
  local_34 = -param_1[1];
  local_30 = *param_1;
  local_2c = FUN_001d27f0(param_1[2],0x3fc90fdb);
  local_38 = 0x3f000000;
  local_40 = FUN_001e9c92();
  uStack_3c = 0;
  FUN_001e803c(&local_34,&local_38,0,&local_40);
  FUN_001f2c04(param_1);
  return;
}

