// rea decompile_all
// name: FUN_000ffd78
// address: 0xffd78
// body: available
// range: 0xffd78-0xffe6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ffd78(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_28;
  float local_24 [2];
  
  iVar2 = *(int *)*param_1;
  fVar7 = *(float *)(param_1[0x12] + iVar2 * 4);
  iVar1 = *(int *)(param_1[1] + -4) * 4;
  param_1[0x43] = fVar7;
  fVar6 = *(float *)(iVar2 * 4 + param_1[0x15]);
  param_1[0x44] = fVar6;
  fVar3 = *(float *)(param_1[0x12] + iVar1);
  param_1[0x45] = fVar3;
  fVar3 = fVar3 - fVar7;
  fVar5 = *(float *)(param_1[0x15] + iVar1);
  param_1[0x46] = fVar5;
  if (1e-09 < ABS(fVar3)) {
    fVar3 = atanf((fVar5 - fVar6) / fVar3);
    fVar3 = (float)FUN_00100b68(fVar3 + 1.5707964);
    param_1[0x41] = fVar3;
    fVar7 = (float)param_1[0x43];
    fVar6 = (float)param_1[0x44];
    sincosf(fVar3,local_24,&local_28);
  }
  else {
    local_24[0] = 0.0;
    local_28 = 1.0;
    param_1[0x41] = 0;
    fVar3 = local_24[0];
  }
  fVar5 = fVar6 * local_24[0] + fVar7 * local_28;
  if (fVar5 < 0.0) {
    param_1[0x42] = -fVar5;
    uVar4 = FUN_00100b68(fVar3 + 3.1415927);
    param_1[0x41] = uVar4;
    return;
  }
  param_1[0x42] = fVar5;
  return;
}

