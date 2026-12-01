// rea decompile_all
// name: FUN_001e026c
// address: 0x1e026c
// body: available
// range: 0x1e026c-0x1e0351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e026c(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_001dfe94();
  if ((iVar2 == 0) || (iVar2 = FUN_001cf850(), iVar2 == 0)) {
    FUN_001dfd44("Sgo_forward\r\n");
    DAT_004d4110 = 0;
    DAT_004d4111 = 0;
    puVar3 = (undefined4 *)FUN_001dfe44();
    DAT_004d4108 = *puVar3;
    DAT_004d410c = puVar3[1];
    FUN_001e27d8(3);
    FUN_001f5974(5,1);
    FUN_001f5974(7,1);
    FUN_001cf83c(0x3fffff);
    iVar2 = FUN_001cf934(1);
    if (iVar2 == 0) {
      FUN_001e3d3c();
    }
    else {
      FUN_001e4658();
    }
    FUN_001e00cc(param_1,1);
    uVar4 = FUN_001dfe44();
    FUN_001e0afc(uVar4);
    FUN_001e0240();
    memset(&DAT_004d414c,0,0xc);
    FUN_001e3960();
    FUN_001e29bc();
    *param_1 = FUN_001e166c + 1;
    iVar2 = (*(code *)*param_1)(param_1);
  }
  else {
    FUN_001dfd44("haz end\r\n");
    sVar1 = FUN_001e082c(param_1,0x1fb);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}

