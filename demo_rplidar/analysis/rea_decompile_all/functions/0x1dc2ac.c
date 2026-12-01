// rea decompile_all
// name: FUN_001dc2ac
// address: 0x1dc2ac
// body: available
// range: 0x1dc2ac-0x1dc3bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dc2ac(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  for (local_14 = 0; local_14 < 0x20; local_14 = local_14 + 1) {
    iVar3 = local_14 * 8;
    local_18 = iVar3 + 0x4d3314;
    if (((((&DAT_004d3315)[iVar3] & 1) != 0) && (((&DAT_004d3315)[iVar3] & 8) == 0)) &&
       (((&DAT_004d3315)[iVar3] & 4) == 0)) {
      local_24 = FUN_001d76ec((int)*(short *)(&DAT_004d28f4 + local_14 * 0xc));
      local_20 = FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + local_14 * 0xc));
      FUN_001dc9a6(&DAT_004d3a24,&local_24);
    }
  }
  local_1c = 0x3e19999a;
  FUN_000ca590(0x3e19999a,&DAT_004d3a24,&DAT_004d3a30,0,0,1);
  uVar1 = FUN_001dc9e8(&DAT_004d3a24);
  uVar2 = FUN_001dc9e8(&DAT_004d3a30);
  FUN_001d75f0("vw: room_polygon= %d/%d\n",uVar1,uVar2);
  return;
}

