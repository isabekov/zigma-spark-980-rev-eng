// rea decompile_all
// name: FUN_001f4008
// address: 0x1f4008
// body: available
// range: 0x1f4008-0x1f416f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4008(uint param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_000a2ae0();
  fVar1 = (fVar1 / 2000.0) * 0.707;
  fVar2 = (float)FUN_000a2ae0();
  if (param_1 == 0) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
  }
  else if (((param_1 & 2) == 0) && ((param_1 & 8) == 0)) {
    if ((param_1 & 1) == 0) {
      if ((param_1 & 0x10) == 0) {
        if (((param_1 & 0x80) == 0) || ((param_1 & 0x20) == 0)) {
          if ((param_1 & 0x80) == 0) {
            if ((param_1 & 0x20) != 0) {
              *param_2 = -0.05;
              fVar1 = (float)FUN_000a2aa0();
              param_2[1] = -(fVar1 / 1000.0) / 2.0;
            }
          }
          else {
            *param_2 = -0.05;
            fVar1 = (float)FUN_000a2aa0();
            param_2[1] = (fVar1 / 1000.0) / 2.0;
          }
        }
        else {
          *param_2 = -0.05;
          param_2[1] = 0.0;
        }
      }
      else {
        *param_2 = fVar1;
        param_2[1] = -(fVar2 / 2000.0);
      }
    }
    else {
      *param_2 = fVar1;
      param_2[1] = fVar2 / 2000.0;
    }
  }
  else {
    *param_2 = fVar1;
    param_2[1] = 0.0;
  }
  return;
}

