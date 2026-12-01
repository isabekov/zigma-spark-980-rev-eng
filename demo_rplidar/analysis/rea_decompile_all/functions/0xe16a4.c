// rea decompile_all
// name: FUN_000e16a4
// address: 0xe16a4
// body: available
// range: 0xe16a4-0xe1771 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_000e16a4(uint param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar9;
  byte *pbVar8;
  
  if (4 < param_1) {
    uVar3 = 0;
    uVar2 = (param_2[2] & 0x7f) << 0xe | (param_2[1] & 0x7f) << 7 | *param_2 & 0x7f |
            (param_2[3] & 0x7f) << 0x15;
    uVar5 = 0x1c;
    pbVar9 = param_2 + 4;
    do {
      pbVar8 = pbVar9 + 1;
      uVar4 = uVar5 - 0x20;
      uVar6 = 0x20 - uVar5;
      bVar7 = *pbVar9 & 0x7f;
      uVar1 = uVar5 & 0xff;
      uVar5 = uVar5 + 7;
      uVar2 = uVar2 | (uint)bVar7 << uVar1;
      uVar3 = uVar3 | (uint)bVar7 << (uVar4 & 0xff) | (uint)(bVar7 >> (uVar6 & 0xff));
      pbVar9 = pbVar8;
    } while (param_2 + param_1 != pbVar8);
    return CONCAT44(uVar3,uVar2);
  }
  uVar2 = *param_2 & 0x7f;
  if (((1 < param_1) && (uVar2 = uVar2 | (param_2[1] & 0x7f) << 7, param_1 != 2)) &&
     (uVar2 = uVar2 | (param_2[2] & 0x7f) << 0xe, param_1 == 4)) {
    uVar2 = uVar2 | (param_2[3] & 0x7f) << 0x15;
  }
  return (ulonglong)uVar2;
}

