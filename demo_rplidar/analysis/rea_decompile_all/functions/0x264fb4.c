// rea decompile_all
// name: FUN_00264fb4
// address: 0x264fb4
// body: available
// range: 0x264fb4-0x26501b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00264fb4(int *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  
  *param_1 = 0;
  pbVar4 = &DAT_003edb6c;
  do {
    uVar2 = _IO_getc((_IO_FILE *)param_1[1]);
    if (uVar2 == 0xffffffff) {
      *param_2 = 0xffffffff;
      return 0;
    }
    if (uVar2 != *pbVar4) goto LAB_00264ff4;
    iVar3 = *param_1;
    bVar1 = pbVar4[1];
    *param_1 = iVar3 + 1;
    *(char *)((int)param_1 + iVar3 + 8) = (char)uVar2;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  *param_1 = 0;
  uVar2 = _IO_getc((_IO_FILE *)param_1[1]);
LAB_00264ff4:
  *param_2 = uVar2;
  if (uVar2 != 0x23) {
    return 0;
  }
  do {
    iVar3 = _IO_getc((_IO_FILE *)param_1[1]);
  } while (iVar3 != -1 && iVar3 != 10);
  uVar2 = _IO_getc((_IO_FILE *)param_1[1]);
  *param_2 = uVar2;
  return 1;
}

