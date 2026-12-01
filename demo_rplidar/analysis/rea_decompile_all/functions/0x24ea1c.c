// rea decompile_all
// name: FUN_0024ea1c
// address: 0x24ea1c
// body: available
// range: 0x24ea1c-0x24eabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024ea1c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  
  if (*(int *)(param_1 + 0x74) != 0) {
    fflush(*(FILE **)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  iVar1 = (int)DAT_004d6bc0 >> 0x1f;
  uVar2 = DAT_004d6bc0 * 0x3e01;
  iVar4 = ((((iVar1 << 5 | DAT_004d6bc0 >> 0x1b) - iVar1) -
           (uint)(DAT_004d6bc0 * 0x20 < DAT_004d6bc0)) * 0x200 | DAT_004d6bc0 * 0x1f >> 0x17) +
          iVar1 + (uint)CARRY4(DAT_004d6bc0 * 0x3e00,DAT_004d6bc0);
  uVar5 = DAT_004d6bc0 * 0xf8040;
  bVar6 = CARRY4(DAT_004d6bc0 * 999999,DAT_004d6bc0);
  iVar3 = DAT_004d6bc0 * 1000000;
  lVar7 = FUN_00255e9c();
  lVar8 = FUN_00255f12(iVar3,(((iVar4 * 0x40 | uVar2 >> 0x1a) - iVar4) - (uint)(uVar5 < uVar2)) +
                             iVar1 + (uint)bVar6);
  *(longlong *)(param_1 + 0x88) = lVar7 + lVar8;
  return;
}

