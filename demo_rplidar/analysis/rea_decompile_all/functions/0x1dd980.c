// rea decompile_all
// name: FUN_001dd980
// address: 0x1dd980
// body: available
// range: 0x1dd980-0x1ddadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001dd980(undefined4 *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 local_c;
  
  pfVar1 = (float *)FUN_001dd0e4();
  fVar2 = *pfVar1;
  fVar4 = pfVar1[1];
  iVar3 = FUN_001dd5c4(0);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    if ((fVar4 < DAT_004d3b54) || (DAT_004d3b50 < fVar2)) {
      if ((DAT_004d3b50 < fVar2) || (DAT_004d3b5c < fVar4)) {
        if ((DAT_004d3b5c < fVar4) || (fVar2 < DAT_004d3b58)) {
          if ((fVar2 < DAT_004d3b58) || (fVar4 < DAT_004d3b54)) {
            if (DAT_004d3b50 < fVar2) {
              if (DAT_004d3b5c < fVar4) {
                if (fVar2 < DAT_004d3b58) {
                  local_c = 2;
                }
                else {
                  local_c = 1;
                }
              }
              else {
                local_c = 0;
              }
            }
            else {
              local_c = 0xffffffff;
            }
          }
          else {
            local_c = 2;
          }
        }
        else {
          local_c = 1;
        }
      }
      else {
        local_c = 0;
      }
    }
    else {
      local_c = 0xffffffff;
    }
    *param_1 = local_c;
    uVar5 = 1;
  }
  return uVar5;
}

