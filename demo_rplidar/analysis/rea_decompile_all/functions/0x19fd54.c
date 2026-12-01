// rea decompile_all
// name: FUN_0019fd54
// address: 0x19fd54
// body: available
// range: 0x19fd54-0x19fe59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0019fd54(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = DAT_004d12d0;
  if (DAT_004d12d0 == (undefined4 *)0x0) {
    FUN_000f38a0(&DAT_004d1288);
    DAT_004d12d8 = puVar1;
    DAT_004d12d4 = puVar1;
    DAT_004d12d0 = (undefined4 *)0x1;
    memset(&DAT_004d12dc,0,0x40);
    DAT_004d12a8 = 0xffff;
    DAT_004d12b0 = &LAB_0019fcac_1;
    DAT_004d12b4 = &LAB_0019fc90_1;
    DAT_004d12ac = &LAB_0019fc94_1;
    if (DAT_004d12d8 == (undefined4 *)0x0) {
      DAT_004d12d4 = &DAT_004d12a4;
    }
    else {
      *DAT_004d12d8 = &DAT_004d12a4;
    }
    DAT_004d12d8 = &DAT_004d12a4;
    DAT_004d12a4 = 0;
    FUN_000f38d8(&DAT_004d1288);
  }
  FUN_000f38a0(&DAT_004d1288);
  uVar2 = param_1[1];
  if (uVar2 < 0x10) {
    if (*(int *)(&DAT_004d12dc + uVar2 * 4) == 0) {
LAB_0019fd7e:
      if (DAT_004d12d8 == (undefined4 *)0x0) {
        DAT_004d12d4 = param_1;
      }
      else {
        *DAT_004d12d8 = param_1;
      }
      DAT_004d12d8 = param_1;
      *param_1 = 0;
      if (uVar2 < 0x10) {
        *(undefined4 **)(&DAT_004d12dc + uVar2 * 4) = DAT_004d12d8;
      }
      if ((int)DAT_00470da4 < (int)uVar2) {
        DAT_00470da4 = uVar2;
      }
      FUN_000f38d8(&DAT_004d1288);
      return 0;
    }
  }
  else {
    FUN_000f38a0(&DAT_004d1288);
    puVar1 = &DAT_004d12d4;
    do {
      puVar1 = (undefined4 *)*puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        FUN_000f38d8(&DAT_004d1288);
        goto LAB_0019fd7e;
      }
    } while (uVar2 != puVar1[1]);
    FUN_000f38d8(&DAT_004d1288);
  }
  FUN_000f38d8(&DAT_004d1288);
  return 0xffffffff;
}

