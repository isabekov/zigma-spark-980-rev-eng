// rea decompile_all
// name: FUN_000e9cc4
// address: 0xe9cc4
// body: available
// range: 0xe9cc4-0xe9d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e9cc4(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *local_d0;
  int aiStack_cc [2];
  float *local_c4;
  float *local_c0;
  float *local_b0;
  float local_a8 [36];
  
  local_a8[0] = 0.0;
  local_a8[1] = 0.0;
  local_a8[2] = 0.0;
  local_d0 = local_a8;
  local_a8[3] = 0.0;
  aiStack_cc[0] = param_1 + 0x17b0;
  local_a8[4] = 0.0;
  local_a8[5] = 0.0;
  local_a8[6] = 0.0;
  local_a8[7] = 0.0;
  local_a8[8] = 0.0;
  local_a8[9] = 0.0;
  local_a8[10] = 0.0;
  local_a8[0xb] = 0.0;
  local_a8[0xc] = 0.0;
  local_a8[0xd] = 0.0;
  local_a8[0xe] = 0.0;
  local_a8[0xf] = 0.0;
  local_a8[0x10] = 0.0;
  local_a8[0x11] = 0.0;
  local_a8[0x12] = 0.0;
  local_a8[0x13] = 0.0;
  local_a8[0x14] = 0.0;
  local_a8[0x15] = 0.0;
  local_a8[0x16] = 0.0;
  local_a8[0x17] = 0.0;
  local_a8[0x18] = 0.0;
  local_a8[0x19] = 0.0;
  local_a8[0x1a] = 0.0;
  local_a8[0x1b] = 0.0;
  local_a8[0x1c] = 0.0;
  local_a8[0x1d] = 0.0;
  aiStack_cc[1] = 0x3f800000;
  local_c4 = (float *)(param_1 + 0x8a8);
  local_c0 = (float *)(param_1 + 0x924);
  local_b0 = local_d0;
  FUN_000e9c78(aiStack_cc,&local_c4,&local_d0,aiStack_cc + 1);
  pfVar1 = (float *)(param_1 + 0x8ac);
  pfVar2 = (float *)(param_1 + 0x928);
  pfVar3 = local_b0 + 1;
  fVar6 = (*(float *)(param_1 + 0x8a8) - *(float *)(param_1 + 0x924)) * *local_b0;
  do {
    fVar7 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar6 = fVar6 + (fVar7 - fVar4) * fVar5;
  } while (local_b0 + 0x1e != pfVar3);
  *(float *)(param_1 + 0x920) = fVar6;
  return;
}

