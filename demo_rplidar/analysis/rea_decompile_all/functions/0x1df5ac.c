// rea decompile_all
// name: FUN_001df5ac
// address: 0x1df5ac
// body: available
// range: 0x1df5ac-0x1df68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001df5ac(float *param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_30 [4];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  
  local_18 = FUN_001dd070();
  if (local_18 == 0) {
    uVar3 = 0;
  }
  else {
    pfVar2 = (float *)FUN_001dd0e4();
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    local_1c = (float)FUN_000a2ae0();
    local_1c = local_1c / 2000.0;
    FUN_001f34ac(local_18,auStack_30);
    fVar5 = local_28;
    local_14 = local_20;
    if (local_2c <= 0.0) {
      if (local_2c < 0.0) {
        local_14 = local_20 - 0.7853982;
      }
    }
    else {
      local_14 = local_20 + 0.7853982;
    }
    fVar4 = cosf(local_14);
    fVar1 = local_24;
    *param_1 = fVar5 + fVar4 * local_1c;
    fVar5 = sinf(local_14);
    param_1[1] = fVar1 + fVar5 * local_1c;
    uVar3 = 1;
  }
  return uVar3;
}

