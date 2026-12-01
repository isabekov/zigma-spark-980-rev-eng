// rea decompile_all
// name: FUN_00202c4c
// address: 0x202c4c
// body: available
// range: 0x202c4c-0x202c61 inclusive
// range: 0x202c68-0x202caf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00202c4c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char param_5,
                 byte *param_6,char param_7)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_6;
  bVar2 = bVar1;
  switch(param_2) {
  case 0:
    *param_6 = 0;
    bVar2 = 0;
    break;
  case 1:
    bVar2 = bVar1 & 0xd5;
    if (param_7 == '\0') {
      bVar2 = bVar1;
    }
    *param_6 = bVar2 | 1;
    bVar2 = bVar2 | 1;
    break;
  case 2:
    *param_6 = bVar1 | 2;
    bVar2 = bVar1 | 2;
    break;
  case 3:
  case 4:
    *param_6 = bVar1 | 8;
    bVar2 = bVar1 | 8;
  }
  if (param_3 != 0) {
    bVar2 = bVar2 | 0x20;
    *param_6 = bVar2;
  }
  if (param_4 != 0) {
    bVar2 = bVar2 | 0x10;
    *param_6 = bVar2;
  }
  if (param_5 != '\0') {
    bVar2 = bVar2 | 0x40;
    *param_6 = bVar2;
  }
  return bVar1 != bVar2;
}

