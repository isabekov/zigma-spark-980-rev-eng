// rea decompile_all
// name: FUN_000f40a4
// address: 0xf40a4
// body: available
// range: 0xf40a4-0xf40b1 inclusive
// range: 0xf40b8-0xf4111 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000f40a4(byte *param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_1;
  switch(param_2) {
  case 0:
    bVar2 = 0;
    *param_1 = 0;
    break;
  case 1:
    bVar2 = bVar1;
    if (param_4 != 0) {
      bVar2 = bVar1 & 0xf8;
    }
    bVar2 = bVar2 | 1;
    *param_1 = bVar2;
    break;
  case 2:
    bVar2 = bVar1 | 2;
    *param_1 = bVar2;
    break;
  case 3:
    bVar2 = bVar1 | 8;
    *param_1 = bVar2;
    break;
  case 4:
    bVar2 = bVar1 | 0x10;
    *param_1 = bVar2;
    break;
  default:
    goto switchD_000f40ae_default;
  }
  if (bVar1 != bVar2) {
    *param_1 = bVar2 & 0x3f | (byte)(param_3 << 6);
    return 1;
  }
switchD_000f40ae_default:
  if ((int)(uint)(bVar1 >> 6) < param_3) {
    *param_1 = bVar1 & 0x3f | (byte)(param_3 << 6);
    return 1;
  }
  return 0;
}

