// rea decompile_all
// name: FUN_001e0d00
// address: 0x1e0d00
// body: available
// range: 0x1e0d00-0x1e0db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e0d00(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  
  cVar1 = FUN_001dfe68();
  if (cVar1 == '\x01') {
    iVar2 = FUN_001dfe44();
    FUN_001dfd44("bump in Action turn: WFS\r\n");
    FUN_001e2818(4);
    FUN_001e2818(6);
    *param_1 = FUN_001e27a4 + 1;
    iVar3 = FUN_001e2318();
    if (iVar3 == 0) {
      fVar5 = -1.5707964;
    }
    else {
      fVar5 = 1.5707964;
    }
    fVar6 = (float)FUN_00029504(*(undefined4 *)(iVar2 + 8),fVar5);
    DAT_004d4068 = fVar6 + fVar5;
    FUN_001dfd44("nwt %d\r\n",(int)(DAT_004d4068 * 100.0));
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

