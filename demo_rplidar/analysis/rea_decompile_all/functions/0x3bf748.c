// rea decompile_all
// name: FUN_003bf748
// address: 0x3bf748
// body: available
// range: 0x3bf748-0x3bf80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003bf748(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  bVar2 = false;
  uVar7 = 0;
  uVar8 = 0;
  uVar3 = 0;
  do {
    while( true ) {
      uVar9 = uVar3;
      pbVar5 = *(byte **)(param_1 + 8);
      iVar4 = FUN_003bf58c(param_1,1);
      if (iVar4 == 0) {
        return 0;
      }
      bVar1 = *pbVar5;
      uVar6 = (uint)bVar1;
      if (0x3f < uVar9) break;
      uVar3 = uVar6 & 0x7f;
      uVar7 = uVar7 | uVar3 << (uVar9 & 0xff);
      uVar8 = uVar8 | uVar3 << (uVar9 - 0x20 & 0xff) | uVar3 >> (0x20 - uVar9 & 0xff);
LAB_003bf782:
      uVar3 = uVar9 + 7;
      if (-1 < (int)(uVar6 << 0x18)) goto LAB_003bf7c0;
    }
    if (bVar2) goto LAB_003bf782;
    FUN_003bf244(param_1,"signed LEB128 overflows uint64_t");
    bVar2 = true;
    uVar3 = uVar9 + 7;
  } while ((int)(uVar6 << 0x18) < 0);
LAB_003bf7c0:
  uVar3 = uVar9 + 7;
  if ((uVar3 < 0x40 & bVar1 >> 6) != 0) {
    uVar7 = uVar7 | -1 << (uVar3 & 0xff);
    uVar8 = uVar8 | -1 << (uVar3 & 0xff) | -1 << (uVar9 - 0x19 & 0xff) |
                    0xffffffffU >> (0x20 - uVar3 & 0xff);
  }
  return CONCAT44(uVar8,uVar7);
}

