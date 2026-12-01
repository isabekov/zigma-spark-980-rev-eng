// rea decompile_all
// name: FUN_001e2df4
// address: 0x1e2df4
// body: available
// range: 0x1e2df4-0x1e2f3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e2df4(undefined4 param_1,undefined4 param_2,short *param_3,short param_4)

{
  bool bVar1;
  float fVar2;
  short local_a;
  
  fVar2 = (float)FUN_00029504(param_1,param_2);
  DAT_004d42a4 = DAT_004d42a4 + fVar2;
  if (DAT_004d42a4 <= 0.09) {
    if (DAT_004d42a4 < -0.09) {
      DAT_004d42a4 = -0.09;
    }
  }
  else {
    DAT_004d42a4 = 0.09;
  }
  local_a = (short)(int)(fVar2 * 190.98593 - DAT_004d42a4 * 0.0);
  if ((int)local_a * (int)param_4 < 1) {
    local_a = local_a + param_4;
    if (param_4 < 1) {
      bVar1 = 0 < local_a;
    }
    else {
      bVar1 = SUB21((ushort)local_a >> 0xf,0);
    }
    if (bVar1 != false) {
      local_a = 0;
    }
    param_3[1] = local_a;
    *param_3 = param_4;
  }
  else {
    local_a = param_4 - local_a;
    if (param_4 < 1) {
      bVar1 = 0 < local_a;
    }
    else {
      bVar1 = SUB21((ushort)local_a >> 0xf,0);
    }
    if (bVar1 != false) {
      local_a = 0;
    }
    *param_3 = local_a;
    param_3[1] = param_4;
  }
  return;
}

