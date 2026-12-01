// rea decompile_all
// name: FUN_0019ff34
// address: 0x19ff34
// body: available
// range: 0x19ff34-0x19ffad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0019ff34(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_004a590c), iVar2 != 0)) {
    DAT_004a5910 = 0x3f800000;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    DAT_004a591c = 0x3f800000;
    __cxa_guard_release(&DAT_004a590c);
  }
  uVar1 = DAT_004a5910;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = uVar1;
  param_1[8] = 0;
  uVar1 = DAT_004a5914;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[3] = uVar1;
  param_1[0xb] = 0;
  uVar1 = DAT_004a5918;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[4] = uVar1;
  param_1[0x13] = 0;
  uVar1 = DAT_004a591c;
  param_1[0x11] = param_1 + 0xf;
  param_1[0x12] = param_1 + 0xf;
  param_1[5] = uVar1;
  return param_1;
}

