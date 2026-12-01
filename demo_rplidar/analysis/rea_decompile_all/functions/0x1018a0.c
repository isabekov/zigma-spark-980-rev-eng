// rea decompile_all
// name: FUN_001018a0
// address: 0x1018a0
// body: available
// range: 0x1018a0-0x101943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_001018a0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0 < iVar2 >> 2) {
    if ((int)((uint)*param_1 << 0x1e) < 0) {
      return param_1;
    }
    if ((int)((uint)param_1[1] << 0x1e) < 0) {
      return param_1 + 1;
    }
    if ((int)((uint)param_1[2] << 0x1e) < 0) {
      return param_1 + 2;
    }
    if ((int)((uint)param_1[3] << 0x1e) < 0) {
      return param_1 + 3;
    }
    pbVar3 = param_1 + (iVar2 >> 2) * 4;
    while (pbVar1 = param_1 + 4, pbVar3 != pbVar1) {
      if ((int)((uint)param_1[4] << 0x1e) < 0) {
        return pbVar1;
      }
      if ((int)((uint)param_1[5] << 0x1e) < 0) {
        return param_1 + 5;
      }
      if ((int)((uint)param_1[6] << 0x1e) < 0) {
        return param_1 + 6;
      }
      if ((int)((uint)param_1[7] << 0x1e) < 0) {
        return param_1 + 7;
      }
      param_1 = pbVar1;
    }
    iVar2 = (int)param_2 - (int)pbVar3;
    param_1 = pbVar3;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return param_2;
      }
      goto LAB_0010191a;
    }
    if ((int)((uint)*param_1 << 0x1e) < 0) {
      return param_1;
    }
    param_1 = param_1 + 1;
  }
  if ((int)((uint)*param_1 << 0x1e) < 0) {
    return param_1;
  }
  param_1 = param_1 + 1;
LAB_0010191a:
  if ((int)((uint)*param_1 << 0x1e) < 0) {
    return param_1;
  }
  return param_2;
}

