// rea decompile_all
// name: FUN_003bd7fc
// address: 0x3bd7fc
// body: available
// range: 0x3bd7fc-0x3bd81f inclusive
// range: 0x3bd894-0x3bd943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bd8f4 to 0x3bd7c4 FUN_003bd7c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd908 to 0x3bd7c4 FUN_003bd7c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd91c to 0x3bd7c4 FUN_003bd7c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd930 to 0x3bd7c4 FUN_003bd7c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003bd7fc(void)

{
  bool bVar1;
  ushort **ppuVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar6 = DAT_00573d84;
  uVar5 = (uint)*DAT_00573d84;
  DAT_00573d7c = DAT_00573d84;
  switch(uVar5) {
  case 0:
    return 0xffffffff;
  default:
    return 0xfffffffe;
  case 0x2c:
  case 0x2d:
  case 0x3a:
  case 0x3b:
    DAT_00573d84 = DAT_00573d84 + 1;
    return uVar5;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    bVar1 = false;
    DAT_00573d8c = 0;
    ppuVar2 = __ctype_b_loc();
    iVar4 = 0;
    break;
  case 0x42:
  case 0x62:
    uVar5 = FUN_003bd7c4("big_endian",0x103);
    return uVar5;
  case 0x4c:
  case 0x6c:
    uVar5 = FUN_003bd7c4("little_endian",0x104);
    return uVar5;
  case 0x4e:
  case 0x6e:
    uVar5 = FUN_003bd7c4("native",0x101);
    return uVar5;
  case 0x53:
  case 0x73:
    uVar5 = FUN_003bd7c4(&DAT_0041bae0,0x102);
    return uVar5;
  }
  while (iVar3 = uVar5 - 0x30, (int)((uint)(*ppuVar2)[uVar5] << 0x14) < 0) {
    pbVar6 = pbVar6 + 1;
    uVar5 = (uint)*pbVar6;
    iVar4 = iVar3 + iVar4 * 10;
    bVar1 = true;
  }
  if (bVar1) {
    DAT_00573d84 = pbVar6;
    DAT_00573d8c = iVar4;
  }
  return 0x111;
}

