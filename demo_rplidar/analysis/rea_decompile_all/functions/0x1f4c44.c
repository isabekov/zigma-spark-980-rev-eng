// rea decompile_all
// name: FUN_001f4c44
// address: 0x1f4c44
// body: available
// range: 0x1f4c44-0x1f4ccd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4c44(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  undefined4 local_c;
  
  iVar2 = FUN_001d09a4();
  if ((((iVar2 == 3) || (iVar2 = FUN_001d09a4(), iVar2 == 4)) &&
      (cVar1 = FUN_001d0870(), cVar1 == '\x01')) &&
     (iVar2 = FUN_001e9c92(), 0x1d < (uint)(iVar2 - DAT_00470f74))) {
    local_c = 0xff;
    local_10 = (uint)DAT_00470f7c;
    local_1c = DAT_00470f80;
    uStack_18 = DAT_00470f84;
    uStack_14 = DAT_00470f88;
    FUN_001f4780(&local_c);
    FUN_001f4a5c(&local_10,&local_1c);
    FUN_001f4444(local_c,local_10,&local_1c);
  }
  return;
}

