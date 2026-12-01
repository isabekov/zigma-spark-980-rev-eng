// rea decompile_all
// name: FUN_001db9fc
// address: 0x1db9fc
// body: available
// range: 0x1db9fc-0x1dbb4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001db9fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_20;
  int local_14;
  
  FUN_001d75f0("set_map_limit[%d]\n",param_2);
  local_20 = param_2;
  if (4 < param_2) {
    FUN_001d75f0(" count=%d->4",param_2);
    local_20 = 4;
  }
  for (local_14 = 0; local_14 < local_20; local_14 = local_14 + 1) {
    FUN_001d75f0("{ %d, %d, %d, %d ,%d},",(int)*(short *)(param_1 + local_14 * 0xc),
                 (int)*(short *)(param_1 + local_14 * 0xc + 2),
                 (int)*(short *)(param_1 + local_14 * 0xc + 4),
                 (int)*(short *)(param_1 + local_14 * 0xc + 6),
                 *(undefined4 *)(param_1 + local_14 * 0xc + 8));
    puVar1 = (undefined4 *)(param_1 + local_14 * 0xc);
    iVar4 = (local_14 + 0x20) * 0xc;
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    *(undefined4 *)(&DAT_004d28f4 + iVar4) = *puVar1;
    *(undefined4 *)(&DAT_004d28f8 + iVar4) = uVar2;
    *(undefined4 *)(&DAT_004d28fc + iVar4) = uVar3;
    (&DAT_004d28f4)[(local_14 + 0x164) * 8] = (char)(local_14 + 0x20);
    iVar4 = (local_14 + 0x164) * 8;
    (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] & 0xfb;
    iVar4 = (local_14 + 0x164) * 8;
    (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] & 0xf7;
    iVar4 = (local_14 + 0x164) * 8;
    (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] | 1;
  }
  return;
}

