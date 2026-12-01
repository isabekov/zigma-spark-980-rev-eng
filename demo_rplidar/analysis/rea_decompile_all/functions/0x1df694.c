// rea decompile_all
// name: FUN_001df694
// address: 0x1df694
// body: available
// range: 0x1df694-0x1df797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001df694(float *param_1)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float local_14;
  
  uVar1 = FUN_001dd04c();
  if (uVar1 == 0) {
    uVar5 = 0;
  }
  else {
    pfVar2 = (float *)FUN_001dd0e4();
    fVar3 = *pfVar2;
    fVar4 = pfVar2[1];
    local_14 = pfVar2[2];
    fVar6 = (float)FUN_000a2ae0();
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 8) == 0) {
          if ((uVar1 & 0x10) != 0) {
            local_14 = local_14 - 1.2217306;
          }
        }
        else {
          local_14 = local_14 - 0.34906587;
        }
      }
      else {
        local_14 = local_14 + 0.34906587;
      }
    }
    else {
      local_14 = local_14 + 1.2217306;
    }
    fVar7 = cosf(local_14);
    *param_1 = fVar3 + fVar7 * (fVar6 / 2000.0);
    fVar3 = sinf(local_14);
    param_1[1] = fVar4 + fVar3 * (fVar6 / 2000.0);
    uVar5 = 1;
  }
  return uVar5;
}

