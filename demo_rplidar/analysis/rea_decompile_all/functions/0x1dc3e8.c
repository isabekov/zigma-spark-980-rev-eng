// rea decompile_all
// name: FUN_001dc3e8
// address: 0x1dc3e8
// body: available
// range: 0x1dc3e8-0x1dc70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dc3e8(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  int local_30;
  undefined4 local_24;
  undefined4 local_20;
  int local_14;
  
  FUN_001d75f0("add_room_lines[%d]\n",param_2);
  local_30 = param_2;
  if (0x20 < param_2 + DAT_004d39d8) {
    local_30 = 0x20 - DAT_004d39d8;
    FUN_001d75f0("virtual_wall_add_room_lines, count limit->%d\n",local_30);
  }
  for (local_14 = 0; local_14 < local_30; local_14 = local_14 + 1) {
    FUN_001d75f0("(%d,%d)->(%d,%d)\n",(int)(*(float *)(param_1 + local_14 * 0x14) * 1000.0),
                 (int)(*(float *)(param_1 + local_14 * 0x14 + 4) * 1000.0),
                 (int)(*(float *)(param_1 + local_14 * 0x14 + 8) * 1000.0),
                 (int)(*(float *)(param_1 + local_14 * 0x14 + 0xc) * 1000.0));
    dVar5 = (double)*(float *)(param_1 + local_14 * 0x14);
    FUN_001d75f0("{ %f, %f, %f, %f, %d },","{ %f, %f, %f, %f, %d },",SUB84(dVar5,0),
                 (int)((ulonglong)dVar5 >> 0x20),(double)*(float *)(param_1 + local_14 * 0x14 + 4),
                 (double)*(float *)(param_1 + local_14 * 0x14 + 8),
                 (double)*(float *)(param_1 + local_14 * 0x14 + 0xc),
                 *(undefined4 *)(param_1 + local_14 * 0x14 + 0x10));
    iVar3 = local_14 + DAT_004d39d8;
    uVar1 = FUN_001d76bc(*(undefined4 *)(param_1 + local_14 * 0x14));
    uVar2 = FUN_001d76bc(*(undefined4 *)(param_1 + local_14 * 0x14 + 4));
    local_24 = CONCAT22(uVar2,uVar1);
    uVar1 = FUN_001d76bc(*(undefined4 *)(param_1 + local_14 * 0x14 + 8));
    uVar2 = FUN_001d76bc(*(undefined4 *)(param_1 + local_14 * 0x14 + 0xc));
    local_20 = CONCAT22(uVar2,uVar1);
    iVar4 = iVar3 * 0xc;
    *(undefined4 *)(&DAT_004d28f4 + iVar4) = local_24;
    *(undefined4 *)(&DAT_004d28f8 + iVar4) = local_20;
    *(undefined4 *)(&DAT_004d28fc + iVar4) = 3;
    (&DAT_004d28f4)[(iVar3 + 0x144) * 8] = (char)iVar3;
    iVar4 = (iVar3 + 0x144) * 8;
    (&DAT_004d28f5)[iVar4] =
         (&DAT_004d28f5)[iVar4] & 0xfb |
         (byte)((*(uint *)(param_1 + local_14 * 0x14 + 0x10) & 1) << 2);
    iVar4 = (iVar3 + 0x144) * 8;
    (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] & 0xf7;
    iVar3 = (iVar3 + 0x144) * 8;
    (&DAT_004d28f5)[iVar3] = (&DAT_004d28f5)[iVar3] | 1;
  }
  DAT_004d39d8 = DAT_004d39d8 + local_30;
  DAT_004d3a19 = 1;
  DAT_004d3a1a = 1;
  DAT_004d3a3c = 1;
  FUN_001d75f0("vw:room_lines=%d\n",DAT_004d39d8);
  return;
}

