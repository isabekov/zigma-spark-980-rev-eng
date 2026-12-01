// rea decompile_all
// name: FUN_001f70dc
// address: 0x1f70dc
// body: available
// range: 0x1f70dc-0x1f72df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001f70dc(float param_1,float param_2,float param_3)

{
  float fVar1;
  float local_c;
  
  fVar1 = atan2f(param_3,param_2);
  if ((ABS(param_1) <= 0.0) || (fVar1 < ABS(param_1))) {
    if ((ABS(param_1) <= fVar1) || (1.5707964 <= ABS(param_1))) {
      if ((ABS(param_1) <= 1.5707964) || ((1.5707964 - fVar1) + 1.5707964 < ABS(param_1))) {
        if ((ABS(param_1) <= (1.5707964 - fVar1) + 1.5707964) || (3.1415927 <= ABS(param_1))) {
          if ((param_1 == 0.0) || (param_1 == 3.1415927)) {
            local_c = param_2;
          }
          else {
            local_c = param_3;
          }
        }
        else {
          if (param_1 <= 0.0) {
            param_1 = param_1 + 1.5707964;
          }
          else {
            param_1 = param_1 - 1.5707964;
          }
          fVar1 = sinf(param_1);
          local_c = ABS(param_2 / fVar1);
        }
      }
      else {
        if (param_1 <= 0.0) {
          param_1 = param_1 + 1.5707964;
        }
        else {
          param_1 = param_1 - 1.5707964;
        }
        fVar1 = cosf(param_1);
        local_c = ABS(param_3 / fVar1);
      }
    }
    else {
      fVar1 = sinf(param_1);
      local_c = ABS(param_3 / fVar1);
    }
  }
  else {
    fVar1 = cosf(param_1);
    local_c = ABS(param_2 / fVar1);
  }
  return local_c;
}

