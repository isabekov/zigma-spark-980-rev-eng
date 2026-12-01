// rea decompile_all
// name: FUN_003bf6b0
// address: 0x3bf6b0
// body: available
// range: 0x3bf6b0-0x3bf743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003bf6b0(int param_1)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  bVar2 = false;
  uVar8 = 0;
  uVar6 = 0;
  uVar7 = 0;
  do {
    pbVar5 = *(byte **)(param_1 + 8);
    iVar4 = FUN_003bf58c(param_1,1);
    if (iVar4 == 0) {
      return 0;
    }
    bVar1 = *pbVar5;
    if (uVar8 < 0x40) {
      bVar3 = bVar1 & 0x7f;
      uVar6 = uVar6 | (uint)bVar3 << (uVar8 & 0xff);
      uVar7 = uVar7 | (uint)bVar3 << (uVar8 - 0x20 & 0xff) | (uint)(bVar3 >> (0x20 - uVar8 & 0xff));
    }
    else if (!bVar2) {
      FUN_003bf244(param_1,"LEB128 overflows uint64_t");
      bVar2 = true;
    }
    uVar8 = uVar8 + 7;
  } while ((int)((uint)bVar1 << 0x18) < 0);
  return CONCAT44(uVar7,uVar6);
}

